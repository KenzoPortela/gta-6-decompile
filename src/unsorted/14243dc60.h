#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14243dc60_32 s_140001550_32
#define s_14243dc60_33 s_140003a10_33

struct s_14243dc60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[136];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[44];
    uint64_t f0xbd_64;
    uint8_t _pad_0xc5[3];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14243dc60_0) == 204, "");

struct s_14243dc60_0;

struct s_14243dc60_0 *sub_14243dc60(struct s_14243dc60_0 *a1);

#ifdef __cplusplus
}
#endif
