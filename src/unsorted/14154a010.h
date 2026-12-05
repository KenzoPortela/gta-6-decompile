#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14154a010_32 s_14154a010_16
#define s_14154a050_1 s_1400189b0_35
#define s_144e28fc0_0 s_14003bdc0_0

struct s_14154a010_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154a010_16) == 24, "");

struct s_14154a010_16;
struct s_1400189b0_35;
struct s_14003bdc0_0;

struct s_14154a010_16 *sub_14154a010(struct s_144e28fc0_0 *a1, void *a2, uint32_t a3);
void *sub_14154a050(void *a1, struct s_14154a050_1 *a2);

#ifdef __cplusplus
}
#endif
