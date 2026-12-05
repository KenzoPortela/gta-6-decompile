#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ea4c40_32 s_140001550_32
#define s_143ea4c40_34 s_140001830_35
#define s_143ea4c40_36 s_140003a10_33

struct s_143ea4c40_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea4c40_35) == 69, "");
struct s_143ea4c40_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[5];
    uint8_t f0x45_8;
    uint8_t _pad_0x46[2];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea4c40_37) == 80, "");
#define s_143ea4c40_33 class_146393b60

int32_t sub_143ea4c40(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
