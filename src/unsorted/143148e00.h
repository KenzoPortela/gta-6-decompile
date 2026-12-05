#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143148e00_0 s_143148720_0
#define s_143148e00_33 s_1400535c0_34
#define s_143148e00_34 s_1400535c0_34
#define s_143148f90_0 s_14024d260_0
#define s_143148f90_32 s_140001550_32
#define s_143148f90_33 s_14004cb50_0
#define s_143148f90_34 s_140004390_34
#define s_143148f90_35 s_14004cb50_0
#define s_143148f90_36 s_140003a10_33

struct s_143148e00_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143148e00_32) == 16, "");

struct s_143148720_0;
struct s_14024d260_0;

int8_t sub_143148e00(struct s_143148e00_0 *a1, uint64_t a2);
int8_t sub_143148f90(struct s_143148f90_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
