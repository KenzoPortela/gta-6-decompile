#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d1ff0_1 s_1400016d0_33
#define s_1418d1ff0_34 s_1400016d0_33
#define s_1418d1ff0_37 s_14002cd70_0
#define s_1418d1ff0_0 s_140551590_0
#define s_1418d1ff0_32 s_140001550_32
#define s_1418d1ff0_33 s_140001440_34
#define s_1418d1ff0_36 s_1400019e0_34
#define s_1418d1ff0_38 s_1400019e0_34
#define s_1418d1ff0_39 s_1400019e0_34
#define s_1418d1ff0_40 s_140003a10_33
#define s_1418d1ff0_42 s_140065f80_16
#define s_1418d1ff0_43 s_140003a10_33
#define s_1418d1ff0_44 s_140003a10_33

struct s_1418d1ff0_35 {
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[20];
    uint32_t f0x270_32;
    uint8_t _pad_0x274[4];
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[20];
    uint8_t f0x290_8;
    uint8_t _pad_0x291[111];
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d1ff0_35) == 772, "");
struct s_1418d1ff0_41 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[25];
    uint8_t f0x1421_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d1ff0_41) == 5154, "");

struct s_140551590_0;
struct s_1400016d0_33;

uint64_t sub_1418d1ff0(struct s_1418d1ff0_0 *a1, struct s_1418d1ff0_1 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
