#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c14420_32 s_140001440_34
#define s_142c14420_33 s_140198c50_32
#define s_142c14550_2 s_142c14420_33
#define s_142c14520_1 s_142c14520_0
#define s_142c14550_33 s_1400019e0_34

struct s_142c14420_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c14420_0) == 25, "");
struct s_142c14520_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint8_t _pad_0x14[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[17];
            uint64_t f0x11_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c14520_0) == 25, "");
#define s_142c14420_34 class_146303640
#define s_142c14550_32 class_146303640

struct s_142c14420_0;
struct s_142c14520_0;
struct s_142c14520_0;
struct s_140198c50_32;

uint128_t sub_142c14420(struct s_142c14420_0 *a1);
void sub_142c14520(struct s_142c14520_0 *a1, struct s_142c14520_1 *a2);
void sub_142c14550(void *a1, void *a2, struct s_142c14550_2 *a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
