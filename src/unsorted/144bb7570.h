#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bb7570_3 s_1400262f0_0
#define s_144bb7570_32 s_140001550_32
#define s_144bb7570_33 s_140003a10_33
#define s_144bb7570_34 s_140003fc0_33
#define s_144bb7570_35 s_140003a10_33
#define s_144bb7570_36 s_140052c00_37
#define s_14001c590_0 s_140005d90_0

struct s_144bb7840_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb7840_0) == 16, "");

struct s_140005d90_0;
struct s_1400262f0_0;
struct s_144bb7840_0;

void sub_144bb7570(uint32_t a1, int32_t a2, struct s_14001c590_0 *a3, struct s_144bb7570_3 *a4);
int32_t sub_144bb7840(struct s_144bb7840_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
