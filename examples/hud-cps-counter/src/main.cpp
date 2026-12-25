#include <perlin/perlin.hpp>

#include <deque>

using namespace perlin;

class HudCpsCounter : public Plugin {
public:
    void onEnable(Context& ctx) {
        ctx.hud<"cps">([this](ui::Canvas& g) {
            if (g.width() <= 0 || g.height() <= 0)
                return;
            g.rect(4, 4, 68, 16, Rgba::black.with_alpha(128));
            g.text(8, 8, {.color = Rgba::white, .shadow = true}, "CPS: {}", clicks_.size());
        });
    }

    void onFrame(const abi::EventFrame& frame) {
        now_ += frame.dt;
        while (!clicks_.empty() && now_ - clicks_.front() > 1.0)
            clicks_.pop_front();
    }

    void onMouseButton(const abi::EventMouseButton& e) {
        if (e.button == 0 && e.down)
            clicks_.push_back(now_);
    }

private:
    double now_ = 0.0;
    std::deque<double> clicks_;
};

PERLIN_PLUGIN(HudCpsCounter)
