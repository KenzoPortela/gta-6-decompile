#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1450024e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450024e0_0) == 24, "");
struct s_145002520_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145002520_0) == 56, "");
struct s_145002520_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145002520_32) == 24, "");

struct s_1450024e0_0;
struct s_145002520_0;

uint64_t sub_1450024e0(struct s_1450024e0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint8_t a5);
int8_t sub_145002520(struct s_145002520_0 *a1, uint32_t a2, uint8_t a3, void *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
