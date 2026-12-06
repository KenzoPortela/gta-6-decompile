#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141732da0_33 s_140450a80_32
#define s_143dfbeb0_0 s_1419cf1b0_0
#define s_1419cf1b0_0 s_140007210_32

struct s_141732da0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141732da0_0) == 16, "");
struct s_141732da0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141732da0_32) == 16, "");

struct s_141732da0_0;
struct s_140007210_32;

uint64_t sub_141732da0(struct s_141732da0_0 *a1);
uint64_t sub_141732e50(struct s_143dfbeb0_0 *a1, void *a2);
uint64_t sub_141732e60(struct s_143dfbeb0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
