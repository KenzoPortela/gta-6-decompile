#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14374ee60_32 s_140001550_32
#define s_14374ee60_33 s_140003a10_33
#define s_14374ee60_34 s_14000bb80_33
#define s_14374ee60_35 s_14074e080_32
#define s_14374ee60_36 s_1409662a0_32
#define s_14374ee60_37 s_1409662a0_33

struct s_14374ee60_0 {
    uint8_t _pad_0x0[308];
    uint64_t f0x134_64;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint8_t _pad_0x144[16];
    uint64_t f0x154_64;
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14374ee60_0) == 352, "");

struct s_14374ee60_0;

void sub_14374ee60(struct s_14374ee60_0 *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
