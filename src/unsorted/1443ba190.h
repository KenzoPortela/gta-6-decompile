#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443ba190_0 s_1403b3ee0_32
#define s_1443ba190_32 s_140350e60_32
#define s_1443ba190_33 s_1400095a0_32
#define s_1443ba190_34 s_1402956d0_34
#define s_1443ba310_32 s_140001440_32
#define s_1443ba310_35 s_1400027a0_34
#define s_1443ba310_36 s_140003730_35
#define s_1443ba310_37 s_1443ba310_33
#define s_1443ba310_38 s_1443ba310_33

struct s_1443ba310_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443ba310_0) == 341, "");
struct s_1443ba310_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443ba310_33) == 24, "");
struct s_1443ba310_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443ba310_34) == 160, "");

struct s_1403b3ee0_32;
struct s_1443ba310_0;

int8_t sub_1443ba190(struct s_1443ba190_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6);
int32_t sub_1443ba310(struct s_1443ba310_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
