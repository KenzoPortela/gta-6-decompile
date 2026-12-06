#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f20ad0_0 s_144f20990_32

struct s_144f20990_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f20990_0) == 16, "");
struct s_144f20990_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[8];
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint8_t f0x24_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f20990_32) == 37, "");
#define s_144f20630_32 class_1465f45d0

struct class_1465f45d0;
struct class_1465f4730;
struct s_144f20990_0;
struct s_144f20990_32;

extern const uint8_t g_1465f45d0[];

void sub_144f20630(void);
void sub_144f208e0(void);
uint64_t class_1465f4730__vf2(struct class_1465f4730 *self);
void sub_144f20950(void);
void sub_144f20990(struct s_144f20990_0 *a1, uint8_t a2);
int8_t sub_144f20a60(int32_t a1);
void sub_144f20ad0(struct s_144f20ad0_0 *a1);

#ifdef __cplusplus
}
#endif
