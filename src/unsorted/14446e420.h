#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14446e420_32 s_140001550_32
#define s_14446e420_34 s_1400fb700_33
#define s_14446e420_35 s_1400fb700_33
#define s_14446e420_36 s_140003a10_33
#define s_14446e420_37 s_140003a10_33
#define s_14446e420_38 s_140003a10_33
#define s_14446e420_39 s_1404e20c0_32

struct s_14446e420_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14446e420_33) == 36, "");

uint64_t sub_14446e420(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
