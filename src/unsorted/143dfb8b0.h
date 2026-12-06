#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dfb8b0_0 s_140004ce0_1

struct s_143dfb8b0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfb8b0_1) == 20, "");
struct s_143dfb900_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfb900_0) == 16, "");
struct s_143dfb900_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfb900_32) == 16, "");

struct s_140004ce0_1;
struct s_143dfb8b0_1;
struct s_143dfb900_0;

extern uint64_t g_1498c8538;

uint64_t sub_143dfb8b0(struct s_143dfb8b0_0 *a1, struct s_143dfb8b0_1 *a2);
int8_t sub_143dfb900(struct s_143dfb900_0 *a1);

#ifdef __cplusplus
}
#endif
