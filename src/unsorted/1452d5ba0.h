#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452d5ba0_0 s_14080e5f0_0
#define s_1452d5ba0_32 s_140001550_32
#define s_1452d5ba0_34 s_140006c10_32
#define s_1452d5ba0_35 s_140003a10_33

struct s_1452d5ba0_33 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
    uint8_t _pad_0x1260[488];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d5ba0_33) == 5200, "");

struct s_1404e0fb0_0;
struct s_14080e5f0_0;

struct s_1404e0fb0_0 *sub_1452d5ba0(struct s_1452d5ba0_0 *a1, void *a2, void *a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
