#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14201e170_32 s_14000b830_32

struct s_14201e170_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14201e170_0) == 160, "");
struct s_14201e170_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14201e170_1) == 49, "");

struct s_14201e170_0;
struct s_14201e170_1;

int8_t sub_14201e170(struct s_14201e170_0 *a1, struct s_14201e170_1 *a2);

#ifdef __cplusplus
}
#endif
