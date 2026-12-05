#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142090430_32 s_14006d010_1
#define s_142090430_33 s_140049ac0_32
#define s_142090430_34 s_14004a9e0_33
#define s_142090430_36 s_14007cb10_32

struct s_142090430_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[8];
            union { uint32_t f0x18_32; float f0x18_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142090430_35) == 28, "");
#define s_142090430_0 class_14653e240

#define s_142090430_0 class_14653e240
struct class_14653e240;

extern uint64_t g_146c3e630;

void sub_142090430(struct s_142090430_0 *a1);

#ifdef __cplusplus
}
#endif
