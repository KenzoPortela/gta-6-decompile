#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452eb950_0 s_14005b720_33
#define s_1452eb950_32 s_1400095a0_32
#define s_1452eb950_33 s_1400095a0_32
#define s_1452eb9f0_32 s_140001550_32
#define s_1452eb9f0_33 s_14002dab0_33
#define s_1452eb9f0_34 s_140096f50_160
#define s_1452eb9f0_36 s_140003a10_33
#define s_1452eb9f0_37 s_140003a10_33
#define s_1452eb9f0_38 s_1400095e0_35
#define s_1452eb9f0_39 s_140003a10_33

struct s_1452eb9f0_0 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[278];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452eb9f0_0) == 343, "");
struct s_1452eb9f0_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452eb9f0_35) == 136, "");

struct s_14005b720_33;
struct s_1452eb9f0_0;

int32_t sub_1452eb950(struct s_1452eb950_0 *a1, uint16_t a2, uint16_t a3, uint8_t a4);
int32_t sub_1452eb9f0(struct s_1452eb9f0_0 *a1);

#ifdef __cplusplus
}
#endif
