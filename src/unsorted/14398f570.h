#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14398f570_2 s_140202200_1
#define s_14398f570_34 s_140202200_35
#define s_14398f570_1 s_140434eb0_2
#define s_14398f570_0 s_14099fb10_0
#define s_14398f570_32 s_140001550_32
#define s_14398f570_35 s_140003a10_33

struct s_14398f570_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14398f570_33) == 68, "");

struct s_14099fb10_0;
struct s_140434eb0_2;
struct s_140202200_1;

int8_t sub_14398f570(struct s_14398f570_0 *a1, struct s_14398f570_1 *a2, struct s_14398f570_2 *a3);

#ifdef __cplusplus
}
#endif
