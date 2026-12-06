#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ec7c90_32 s_140001550_32
#define s_144ec7c90_34 s_140001550_33
#define s_144ec7e70_32 s_140001550_32
#define s_144ec7e70_34 s_144e3eb00_32
#define s_144ec7e70_35 s_14000cce0_40
#define s_144ec7f90_32 s_140001550_32
#define s_144ec7f90_33 s_140003a10_33

struct s_144ec7c90_33 {
    uint8_t _pad_0x0[4816];
    uint64_t f0x12d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec7c90_33) == 4824, "");
struct s_144ec7e70_33 {
    uint8_t _pad_0x0[3960];
    uint64_t f0xf78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec7e70_33) == 3968, "");

uint64_t sub_144ec7c70(uint64_t a1, uint64_t a2, uint64_t a3, void *a4);
uint64_t sub_144ec7c90(uint64_t a1, uint32_t a2, uint64_t a3, void *a4);
void *sub_144ec7d70(uint64_t a1);
uint64_t sub_144ec7e70(uint64_t a1, void *a2);
void *sub_144ec7f90(void);

#ifdef __cplusplus
}
#endif
