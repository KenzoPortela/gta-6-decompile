#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141819a70_35 s_1400016d0_33
#define s_141819a70_34 s_1404be590_36
#define s_1418199c0_3 s_14006be10_32
#define s_141819a70_32 s_14006be10_32
#define s_141819a70_33 s_140049890_33
#define s_141819a70_39 s_1400b1780_35
#define s_141819a70_40 s_14003aff0_32
#define s_141819a70_42 s_140001140_32
#define s_141819a70_44 s_140067d10_33
#define s_141819a70_45 s_140001140_32
#define s_141819a70_47 s_141819a70_46
#define s_141819a70_48 s_140001140_32
#define s_141819a70_49 s_14001a900_33
#define s_141819a70_50 s_14003aff0_32

struct s_141819a70_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[31];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
    uint8_t f0x81_8;
    uint8_t f0x82_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819a70_1) == 131, "");
struct s_141819a70_36 {
    uint8_t _pad_0x0[7944];
    uint64_t f0x1f08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819a70_36) == 7952, "");
struct s_141819a70_37 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819a70_37) == 416, "");
struct s_141819a70_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819a70_38) == 24, "");
struct s_141819a70_41 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819a70_41) == 48, "");
struct s_141819a70_43 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819a70_43) == 20, "");
struct s_141819a70_46 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819a70_46) == 16, "");

struct s_14006be10_32;
struct s_141819a70_1;

void sub_1418199c0(uint64_t a1, struct s_141819a70_1 *a2, uint64_t a3, struct s_1418199c0_3 *a4);
int32_t sub_141819a70(void *a1, struct s_141819a70_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
