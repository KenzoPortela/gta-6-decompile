#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f7c1b0_1 s_1400016d0_33
#define s_141f7c1b0_33 s_14048b700_56

struct s_141f7c1b0_32 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7c1b0_32) == 4304, "");
struct s_141f7c1b0_34 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7c1b0_34) == 7864, "");
struct s_141f7c1b0_35 {
    uint8_t _pad_0x0[1060];
    union { uint32_t f0x424_32; float f0x424_f32; };
    uint8_t _pad_0x428[12];
    union { uint32_t f0x434_32; float f0x434_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7c1b0_35) == 1080, "");
#define s_141f7c1b0_0 class_1461efe00

struct class_1461efe00;
struct s_1400016d0_33;

extern uint8_t g_149fef138[];
extern uint8_t g_149fef13c[];
extern uint8_t g_149fef140[];
extern uint8_t g_149fef144[];
extern uint8_t g_149fef148[];
extern uint8_t g_149fef14c[];
extern uint32_t g_149fef150;
extern uint32_t g_149fef154;
extern uint32_t g_149fef158;
extern uint32_t g_149fef15c;

void sub_141f7c1b0(struct class_1461efe00 *a1, struct s_141f7c1b0_1 *a2, uint8_t a3, void *a4);

#ifdef __cplusplus
}
#endif
