#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ea5930_0 s_1401a3360_32
#define s_143ea5930_32 s_140001550_32
#define s_143ea5930_33 s_140003a10_33
#define s_143ea5930_35 s_1416f5f00_36
#define s_143ea5930_37 s_1400b3550_70
#define s_143ea5930_38 s_140003a10_33

struct s_143ea5930_34 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea5930_34) == 5248, "");
struct s_143ea5930_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea5930_36) == 16, "");

struct s_1401a3360_32;

void sub_143ea5930(struct s_143ea5930_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
