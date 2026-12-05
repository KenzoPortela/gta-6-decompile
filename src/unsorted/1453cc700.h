#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453cc700_32 s_140001550_32
#define s_1453cc700_33 s_140003a10_33

struct s_1453cc700_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[132];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453cc700_0) == 152, "");

struct s_1453cc700_0;

int32_t sub_1453cc700(struct s_1453cc700_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
