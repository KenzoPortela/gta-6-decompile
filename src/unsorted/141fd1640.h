#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fd1640_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[20];
    uint8_t f0xac_8;
    uint8_t _pad_0xad[3];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[20];
    uint8_t f0xd4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd1640_32) == 213, "");
#define s_141fd1640_0 class_1462e6510

#define s_141fd1640_0 class_1462e6510
struct class_1462e6510;

int8_t sub_141fd1640(struct s_141fd1640_0 *a1);

#ifdef __cplusplus
}
#endif
