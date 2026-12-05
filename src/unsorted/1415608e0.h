#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415608e0_16 s_14002eb40_36
#define s_1415608e0_32 s_14002eb40_36
#define s_14034beb0_1 s_140164db0_1

struct s_1415608e0_0 {
    uint8_t _pad_0x0[75640];
    uint8_t f0x12778_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415608e0_0) == 75641, "");
struct s_141560960_0 {
    uint8_t _pad_0x0[75720];
    uint64_t f0x127c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560960_0) == 75728, "");

struct s_140164db0_1;
struct s_1415608e0_0;
struct s_14002eb40_36;
struct s_141560960_0;

struct s_1415608e0_16 *sub_1415608e0(struct s_1415608e0_0 *a1, uint64_t a2, struct s_14034beb0_1 *a3, uint32_t a4, uint64_t a5);
void sub_141560960(struct s_141560960_0 *a1);

#ifdef __cplusplus
}
#endif
