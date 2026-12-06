#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a95fe0_1 s_14056f5c0_33

struct s_142a96030_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint8_t _pad_0x1c[6];
            uint32_t f0x22_32;
            uint8_t f0x26_8;
            uint8_t _pad_0x27[17];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[26];
            uint64_t f0x1a_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a96030_0) == 64, "");

struct s_14056f5c0_33;
struct s_142a96030_0;

struct s_142a96030_0 *sub_142a95fa0(void);
void sub_142a95fd0(uint64_t a1, struct s_142a96030_0 *a2);
void sub_142a95fe0(uint64_t a1, struct s_142a95fe0_1 *a2);
struct s_142a96030_0 *sub_142a96030(struct s_142a96030_0 *a1);

#ifdef __cplusplus
}
#endif
