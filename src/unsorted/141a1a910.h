#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a1a910_1 s_140013a90_1
#define s_141a1aa90_0 s_140431bc0_32
#define s_141a1aae0_0 s_1405dbf90_0

struct s_141a1aae0_32 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[440];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1aae0_32) == 536, "");

struct s_140013a90_1;
struct s_140431bc0_32;
struct s_1405dbf90_0;

int32_t sub_141a1a910(struct s_141a1aa90_0 *a1, struct s_141a1a910_1 *a2, uint32_t a3);
int32_t sub_141a1aa90(struct s_141a1aa90_0 *a1, uint64_t a2);
int8_t sub_141a1aae0(struct s_141a1aae0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
