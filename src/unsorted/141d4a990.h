#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d4a990_16 s_14107fff0_33
#define s_141d4a990_32 s_140001550_32
#define s_141d4a990_33 s_140003a10_33
#define s_141d4a990_35 s_140003a10_33
#define s_141d4a990_36 s_140003a10_33
#define s_141d4a990_37 s_140003a10_33

struct s_141d4a990_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1271];
    uint32_t f0x500_32;
    uint8_t _pad_0x504[3748];
    uint64_t f0x13a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d4a990_34) == 5040, "");

void sub_141d4a990(void);

#ifdef __cplusplus
}
#endif
