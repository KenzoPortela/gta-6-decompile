#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413e5f60_16 s_140003340_34

struct s_1413e5f60_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e5f60_0) == 24, "");

struct s_1413e5f60_0;
struct s_140003340_34;

struct s_1413e5f60_16 *sub_1413e5f60(struct s_1413e5f60_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
