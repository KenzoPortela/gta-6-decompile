#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432cdfb0_32 s_142724980_1
#define s_1432ce070_0 s_14000cce0_41
#define s_1432ce0f0_32 s_1409f5800_32

struct s_1432cdd50_32 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432cdd50_32) == 128, "");
struct s_1432cdd50_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432cdd50_33) == 16, "");
struct s_1432cddc0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[3];
            uint8_t f0xf_8;
            uint8_t _pad_0x10[32];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[4];
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432cddc0_0) == 144, "");
struct s_1432cdfb0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432cdfb0_0) == 16, "");
#define s_1432cdd50_0 class_1463df5c0

#define s_1432cdd50_0 class_1463df5c0
struct class_1463df5c0;
struct s_1432cddc0_0;
struct s_1432cdfb0_0;
struct s_14000cce0_41;

void sub_1432cdca0(void *a1, void *a2, void *a3);
void sub_1432cdd50(struct s_1432cdd50_0 *a1);
void sub_1432cddc0(struct s_1432cddc0_0 *a1);
void sub_1432cdfb0(struct s_1432cdfb0_0 *a1);
void sub_1432ce070(struct s_1432ce070_0 *a1);
void sub_1432ce0f0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
