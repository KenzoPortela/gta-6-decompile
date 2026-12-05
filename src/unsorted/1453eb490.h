#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453eb490_0 s_14080e5f0_0
#define s_1453eb490_32 s_140001550_32
#define s_1453eb490_34 s_140006c10_32
#define s_1453eb490_35 s_140003a10_33
#define s_14080e1e0_0 s_1404e0fb0_0

struct s_1453eb490_33 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
    uint8_t _pad_0x1260[488];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453eb490_33) == 5200, "");

struct s_1404e0fb0_0;
struct s_14080e5f0_0;

struct s_14080e1e0_0 *sub_1453eb490(struct s_1453eb490_0 *a1, void *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
