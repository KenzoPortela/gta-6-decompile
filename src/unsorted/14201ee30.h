#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14201ee30_32 s_140001550_32
#define s_14201ee30_33 s_140003a10_33
#define s_14201ee30_34 s_140003fc0_33
#define s_1450caf90_0 s_1400016d0_33

struct s_14201ee30_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[48];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14201ee30_0) == 129, "");

struct s_14201ee30_0;
struct s_1400016d0_33;

struct s_14201ee30_0 *sub_14201ee30(struct s_14201ee30_0 *a1, struct s_1450caf90_0 *a2);

#ifdef __cplusplus
}
#endif
