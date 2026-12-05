#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145afb3a0_32 s_1412263c0_0
#define s_145afb3a0_33 s_1412263c0_0
#define s_145afb3a0_0 s_1412264b0_0

struct s_145afb2e0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145afb2e0_0) == 44, "");
#define s_145afb240_32 class_146628a10

struct s_145afb2e0_0;
struct s_1412264b0_0;

void sub_145afb240(void);
void sub_145afb2d0(void);
void sub_145afb2e0(struct s_145afb2e0_0 *a1);
void sub_145afb360(void *a1, uint16_t a2);
struct s_145afb3a0_0 *sub_145afb3a0(struct s_145afb3a0_0 *a1);

#ifdef __cplusplus
}
#endif
