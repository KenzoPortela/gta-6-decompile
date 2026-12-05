#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423fcf70_32 s_140001550_32
#define s_1423fcf70_33 s_140003a10_33
#define s_1423fcf70_34 s_140003fc0_33
#define s_1423fcf70_35 s_140003a10_33
#define s_1423fcf70_36 s_140003a10_33

struct s_1423fcf70_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423fcf70_0) == 52, "");

struct s_1423fcf70_0;

struct s_1423fcf70_0 *sub_1423fcf70(struct s_1423fcf70_0 *a1);

#ifdef __cplusplus
}
#endif
