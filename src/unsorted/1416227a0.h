#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141622800_0 s_140314900_1
#define s_1416228f0_0 s_140314900_1
#define s_1416227a0_0 s_140314900_32
#define s_141622800_32 s_140314900_32
#define s_1416228f0_32 s_140314900_32
#define s_1416228f0_33 s_141622800_33

struct s_141622800_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[9];
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[18];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622800_33) == 56, "");

struct s_140314900_32;
struct s_140314900_1;
struct s_140314900_1;

extern const uint8_t g_1463ad0a0[];

void sub_1416227a0(struct s_1416227a0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);
void sub_141622800(struct s_141622800_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);
void sub_1416228f0(struct s_1416228f0_0 *a1, uint64_t a2, uint64_t a3);
void sub_1416229e0(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
