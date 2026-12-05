#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f7f8a0_32 s_1400016d0_33
#define s_142f7f8a0_34 s_1400016d0_33
#define s_142f7f7a0_32 s_140001440_34
#define s_142f7f8a0_33 s_140051d40_34
#define s_144d9e2f0_0 s_1400525e0_35

struct s_142f7f7a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[13];
            uint8_t f0xd_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f7f7a0_0) == 36, "");
struct s_142f7f8a0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[856];
    uint32_t f0x360_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f7f8a0_35) == 868, "");
#define s_142f7f8a0_0 class_1463b5c60

struct s_142f7f7a0_0;
#define s_142f7f8a0_0 class_1463b5c60
struct class_1463b5c60;
struct s_1400525e0_35;

void sub_142f7f7a0(struct s_142f7f7a0_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3);
void sub_142f7f8a0(struct s_142f7f8a0_0 *a1, struct s_144d9e2f0_0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
