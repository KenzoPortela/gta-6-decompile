#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144583280_16 s_1401160a0_1
#define s_1445832b0_1 s_140002c80_32
#define s_1445832d0_2 s_140002c80_32

struct s_144583280_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144583280_1) == 24, "");
struct s_144583280_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144583280_32) == 24, "");

struct s_144583280_1;
struct s_1401160a0_1;
struct s_140002c80_32;
struct s_140002c80_32;

int32_t sub_144583150(uint32_t a1, void *a2, uint32_t a3, uint32_t a4);
void sub_1445831e0(uint32_t a1, void *a2, void *a3, uint32_t a4);
struct s_144583280_16 *sub_144583280(uint64_t a1, struct s_144583280_1 *a2, uint32_t a3);
uint64_t sub_1445832a0(void *a1, uint64_t a2, uint64_t a3, void *a4);
int32_t sub_1445832b0(uint64_t a1, struct s_1445832b0_1 *a2, uint32_t a3, uint32_t a4);
void *sub_1445832d0(uint64_t a1, void *a2, struct s_1445832d0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
