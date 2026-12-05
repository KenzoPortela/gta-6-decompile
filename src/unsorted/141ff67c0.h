#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff67c0_3 s_141aec700_33
#define s_141667d80_0 s_1400016d0_33
#define s_141aec700_33 s_140198c50_32

struct s_141ff67c0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[60];
            uint16_t f0x3c_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[61];
            uint8_t f0x3d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff67c0_32) == 62, "");
#define s_141ff67c0_33 class_146303640

struct s_1400016d0_33;
struct s_140198c50_32;

int32_t sub_141ff67c0(struct s_141667d80_0 *a1, uint8_t a2, uint32_t a3, struct s_141ff67c0_3 *a4);

#ifdef __cplusplus
}
#endif
