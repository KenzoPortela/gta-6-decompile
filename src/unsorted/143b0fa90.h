#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b0fa90_32 s_140001550_32

struct s_143b0fa90_16 {
    uint8_t _pad_0x0[2832];
    uint64_t f0xb10_64;
    uint64_t f0xb18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0fa90_16) == 2848, "");
struct s_143b0fa90_33 {
    uint8_t _pad_0x0[2832];
    uint64_t f0xb10_64;
    uint64_t f0xb18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0fa90_33) == 2848, "");

struct s_143b0fa90_16;

struct s_143b0fa90_16 *sub_143b0fa90(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
