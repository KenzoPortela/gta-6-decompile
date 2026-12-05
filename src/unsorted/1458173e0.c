#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458173e0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/141a32620.h"

uint64_t sub_1458173e0(int32_t a1)
{
    if (a1 == 1) {
        return (uint64_t)"auth";
    }
    if (a1 > 15) {
        if (a1 == 16) {
            return (uint64_t)"tm";
        }
        if (a1 == 32) {
            return (uint64_t)"prs";
        }
        if (a1 == 64) {
            return (uint64_t)"RichPresence";
        }
    } else {
        if (a1 == 2) {
            return (uint64_t)"feed";
        }
        if (a1 == 4) {
            return (uint64_t)"ps";
        }
        if (a1 == 8) {
            return (uint64_t)"cs";
        }
    }
    return (uint64_t)&g_14678d1bb;
}
