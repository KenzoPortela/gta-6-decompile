#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bb5590_0 s_140852bc0_34
#define s_143bb5590_32 s_140068c00_35

struct s_143bb5590_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb5590_1) == 36, "");

struct s_140852bc0_34;
struct s_143bb5590_1;

uint64_t sub_143bb5550(void *a1, struct s_143bb5590_1 *a2, uint32_t a3);
uint64_t sub_143bb5560(void *a1, struct s_143bb5590_1 *a2, uint32_t a3);
uint64_t sub_143bb5570(void *a1, struct s_143bb5590_1 *a2, uint32_t a3);
uint64_t sub_143bb5590(struct s_143bb5590_0 *a1, struct s_143bb5590_1 *a2);
uint64_t sub_143bb55f0(void *a1, struct s_143bb5590_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
