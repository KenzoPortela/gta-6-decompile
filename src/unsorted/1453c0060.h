#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453c0060_32 s_1402b2330_0
#define s_1453c0100_32 s_1450bd950_32
#define s_1453c0150_32 s_140001550_32
#define s_1453c0150_33 s_1401600c0_33
#define s_1453c0150_35 s_140003340_34
#define s_1453c0150_36 s_140003a10_33
#define s_1453c0150_37 s_14001a000_35
#define s_1453c0150_38 s_140003a10_33
#define s_1453c0150_40 s_140001440_34
#define s_1453c0150_41 s_140082520_32
#define s_1453c0150_42 s_140001440_34

struct s_1453c0060_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c0060_0) == 64, "");
struct s_1453c0150_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c0150_34) == 40, "");
struct s_1453c0150_39 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[35];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c0150_39) == 96, "");

struct class_14638d570;
struct s_1453c0060_0;

int32_t sub_1453c0060(struct s_1453c0060_0 *a1);
void *sub_1453c0100(uint32_t a1);
int32_t class_14638d570__vf12(struct class_14638d570 *self);

#ifdef __cplusplus
}
#endif
