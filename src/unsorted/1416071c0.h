#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141607230_32 s_1400016d0_33
#define s_141607280_32 s_1400016d0_33
#define s_1416072d0_32 s_1400016d0_33
#define s_141607320_32 s_1400016d0_33
#define s_1416071c0_33 s_140921490_38

struct s_141607410_33 {
    uint8_t _pad_0x0[5072];
    uint32_t f0x13d0_32;
    uint8_t _pad_0x13d4[12];
    uint64_t f0x13e0_64;
    uint8_t _pad_0x13e8[11424];
    uint32_t f0x4088_32;
    uint8_t _pad_0x408c[12];
    uint64_t f0x4098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607410_33) == 16544, "");
#define s_1416071c0_32 class_1462e6510
#define s_141607370_0 class_1462e6510
#define s_141607410_32 class_1462e6510
#define s_141607230_0 class_14640b970
#define s_141607280_0 class_14640b970
#define s_1416072d0_0 class_14640b970
#define s_141607320_0 class_14640b970
#define s_141607410_0 class_14640b970

struct class_14640b970;
#define s_141607370_0 class_1462e6510
struct class_1462e6510;

extern const uint8_t g_14640b95c[];
extern const uint8_t g_14640b960[];
extern const uint8_t g_14640b964[];
extern const uint8_t g_14640b968[];
extern const uint8_t g_14640b96c[];

void sub_141607230(struct class_14640b970 *a1);
void sub_141607280(struct class_14640b970 *a1);
void sub_1416072d0(struct class_14640b970 *a1);
void sub_141607320(struct class_14640b970 *a1);
void sub_141607370(struct s_141607370_0 *a1);
void sub_141607410(struct class_14640b970 *a1);
int32_t sub_1416075d0(void *a1, void *a2, uint8_t a3);
void *sub_141607610(struct class_14640b970 *a1);

#ifdef __cplusplus
}
#endif
