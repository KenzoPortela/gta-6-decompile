#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14139cdd0_34 s_1400016d0_33
#define s_14139cf80_32 s_1400016d0_33
#define s_14139d6c0_1 s_1400016d0_33
#define s_14139d870_1 s_1400016d0_33
#define s_14139d920_1 s_1400016d0_33
#define s_14139d6c0_34 s_14002cd70_0
#define s_14139d920_33 s_14002cd70_0
#define s_14139ca90_32 s_14000b5b0_33
#define s_14139ca90_33 s_14000b5b0_33
#define s_14139ca90_35 s_14003d350_38
#define s_14139ca90_36 s_1400019e0_34
#define s_14139ca90_37 s_140001440_34
#define s_14139cce0_32 s_140001440_34
#define s_14139cce0_33 s_140001440_34
#define s_14139cdd0_32 s_14000b5b0_33
#define s_14139cdd0_33 s_140001440_34
#define s_14139cdd0_35 s_140001440_34
#define s_14139cdd0_36 s_140001440_32
#define s_14139d240_32 s_140001440_34
#define s_14139d2f0_32 s_140001440_34
#define s_14139d2f0_33 s_140001440_34
#define s_14139d2f0_34 s_140001440_34
#define s_14139d2f0_35 s_140001440_34
#define s_14139d2f0_36 s_140001440_34
#define s_14139d2f0_37 s_140001440_34
#define s_14139d6c0_0 s_140014c20_0
#define s_14139da60_0 s_140005a50_0

struct s_14139ca90_34 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[28];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139ca90_34) == 152, "");
struct s_14139d6c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139d6c0_32) == 24, "");
#define s_14139cce0_0 class_14640b970
#define s_14139cdd0_0 class_14640b970
#define s_14139cf80_0 class_14640b970
#define s_14139cfe0_0 class_14640b970
#define s_14139d240_0 class_14640b970
#define s_14139d2f0_0 class_14640b970
#define s_14139d6c0_33 class_14653e240
#define s_14139d920_32 class_14653e240

struct class_14640b970;
#define s_14139d240_0 class_14640b970
struct class_14640b970;
struct s_140014c20_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140005a50_0;

void sub_14139cce0(struct class_14640b970 *a1);
uint64_t sub_14139cdd0(struct class_14640b970 *a1);
void *sub_14139cf80(struct class_14640b970 *a1);
float sub_14139cfe0(struct class_14640b970 *a1);
uint128_t sub_14139d240(struct s_14139d240_0 *a1, void *a2);
void sub_14139d2f0(struct class_14640b970 *a1);
uint128_t sub_14139d650(struct s_14139d6c0_1 *a1);
void sub_14139d6c0(struct s_14139d6c0_0 *a1, struct s_14139d6c0_1 *a2);
uint128_t sub_14139d870(struct s_14139da60_0 *a1, struct s_14139d870_1 *a2, uint64_t a3, uint64_t a4);
void sub_14139d920(void *a1, struct s_14139d920_1 *a2);

#ifdef __cplusplus
}
#endif
