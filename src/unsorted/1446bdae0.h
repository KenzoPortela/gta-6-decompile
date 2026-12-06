#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446bdae0_16 s_14023b840_38
#define s_1446bdae0_32 s_140001440_32
#define s_1446bdae0_34 s_140001440_34
#define s_1446bdae0_35 s_140007210_32
#define s_1446bdae0_36 s_1403930b0_47
#define s_1446bdae0_38 s_141628870_45
#define s_1446bdae0_39 s_1403c7ca0_33
#define s_1446bdae0_40 s_1446bdae0_37
#define s_1446bdae0_41 s_140001440_34

struct s_1446bdae0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1300];
    uint64_t f0x54c_64;
    uint8_t _pad_0x554[164];
    uint32_t f0x5f8_32;
    uint32_t f0x5fc_32;
    uint32_t f0x600_32;
    uint8_t _pad_0x604[336];
    uint8_t f0x754_8;
    uint8_t _pad_0x755[323];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446bdae0_33) == 2288, "");
struct s_1446bdae0_37 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446bdae0_37) == 4264, "");

struct class_14666aed0;
struct s_14023b840_38;


#ifdef __cplusplus
}
#endif
