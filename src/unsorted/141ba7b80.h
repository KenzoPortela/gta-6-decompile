#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ba7bf0_32 s_140001550_32
#define s_141ba7bf0_33 s_140003a10_33
#define s_141ba7bf0_34 s_140003a10_33
#define s_141ba7bf0_36 s_140003a10_33
#define s_141ba7bf0_37 s_140003a10_33

struct s_141ba7bf0_0 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint8_t f0x90_8;
    uint8_t f0x91_8;
    uint8_t f0x92_8;
    uint8_t f0x93_8;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[80];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[96];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[16];
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint16_t f0x178_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba7bf0_0) == 378, "");
struct s_141ba7bf0_35 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba7bf0_35) == 4704, "");

struct s_141ba7bf0_0;

extern const uint8_t g_14674d444[];
extern uint64_t g_147528cf0;

int8_t sub_141ba7b80(struct s_141ba7bf0_0 *a1);
int32_t sub_141ba7bf0(struct s_141ba7bf0_0 *a1);

#ifdef __cplusplus
}
#endif
