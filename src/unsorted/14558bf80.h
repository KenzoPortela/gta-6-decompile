#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14558bf80_32 s_140001550_32
#define s_14558bf80_33 s_140052c00_37
#define s_14558bf80_34 s_140003a10_33
#define s_14558bf80_35 s_140003a10_33
#define s_14558bf80_36 s_140003a10_33

struct s_14558bf80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[320];
    uint32_t f0x150_32;
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14558bf80_0) == 341, "");

struct s_14558bf80_0;

int32_t sub_14558bf80(struct s_14558bf80_0 *a1);

#ifdef __cplusplus
}
#endif
