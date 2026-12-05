#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14572a110_33 s_1400016d0_33
#define s_1457296a0_0 s_140bf5280_0
#define s_145729850_0 s_141020010_0
#define s_145729ec0_0 s_141020010_0
#define s_1457297d0_0 s_141020250_38
#define s_145729640_0 s_140164480_33
#define s_1457296a0_32 s_140096f50_198
#define s_1457297d0_32 s_140050480_35
#define s_1457297d0_33 s_140af4c40_38
#define s_145729850_32 s_141ba1ec0_33
#define s_145729850_33 s_140001440_34
#define s_145729850_34 s_140050480_35
#define s_145729850_35 s_141020250_40
#define s_145729940_32 s_14005feb0_0
#define s_14572a110_32 s_14001a900_38
#define s_141020250_38 s_1400cb5a0_35

struct s_145729650_0 {
    uint8_t _pad_0x0[11308];
    uint32_t f0x2c2c_32;
    uint8_t _pad_0x2c30[34320];
    uint64_t f0xb240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145729650_0) == 45640, "");
struct s_145729720_0 {
    uint8_t _pad_0x0[4624];
    uint8_t f0x1210_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145729720_0) == 4625, "");
struct s_145729940_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[44];
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[9];
    uint8_t f0x66_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145729940_33) == 103, "");
struct s_145729940_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[10];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[22];
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145729940_34) == 83, "");
#define s_145729720_1 class_14638e010
#define s_145729e40_0 class_14638e010
#define s_14572a110_1 class_14638e010
#define s_145729720_2 class_146399310
#define s_145729940_1 class_146399310
#define s_145729e40_1 class_146399310
#define s_14572a110_2 class_146399310
#define s_145729940_0 class_146661150
#define s_145729fd0_0 class_146661150
#define s_14572a110_0 class_146661150

struct class_146627820;
struct class_146661150;
#define s_1410244e0_0 class_14638e010
struct class_14638e010;
#define s_1410245a0_0 class_146399310
struct class_146399310;
struct s_140164480_33;
struct s_145729650_0;
struct s_140bf5280_0;
struct s_145729720_0;
#define s_145729720_1 class_14638e010
struct class_14638e010;
#define s_145729720_2 class_146399310
struct class_146399310;
struct s_1400cb5a0_35;
struct s_141020010_0;
#define s_145729940_0 class_146661150
struct class_146661150;
#define s_145729940_1 class_146399310
struct class_146399310;
#define s_145729e40_0 class_14638e010
struct class_14638e010;
#define s_145729e40_1 class_146399310
struct class_146399310;
struct s_141020010_0;
#define s_14572a110_1 class_14638e010
struct class_14638e010;
#define s_14572a110_2 class_146399310
struct class_146399310;

extern const uint8_t g_1463a4e70[];
extern const uint8_t g_146661120[];
extern const uint8_t g_146661130[];

void sub_145729600(struct class_146627820 *a1);
void sub_145729630(void *a1);
void sub_145729640(struct s_145729640_0 *a1);
void sub_145729650(struct s_145729650_0 *a1);
void sub_1457296a0(struct s_1457296a0_0 *a1);
void sub_145729720(struct s_145729720_0 *a1, struct s_145729720_1 *a2, struct s_145729720_2 *a3);
void sub_1457297d0(struct s_1457297d0_0 *a1, uint64_t a2, uint32_t a3);
int32_t sub_145729850(struct s_145729850_0 *a1, uint8_t a2);
void sub_145729940(struct s_145729940_0 *a1, struct s_145729940_1 *a2, uint8_t a3);
void sub_145729dc0(void *a1, uint32_t a2);
void sub_145729e40(struct s_145729e40_0 *a1, struct s_145729e40_1 *a2, uint64_t a3);
uint64_t sub_145729ec0(struct s_145729ec0_0 *a1, uint64_t a2);
int8_t sub_145729f80(float a1, uint8_t a2, uint16_t a3);
void sub_145729fd0(struct class_146661150 *a1, struct s_1410244e0_0 *a2, struct s_1410245a0_0 *a3);
int32_t sub_14572a0f0(struct s_1410245a0_0 *a1);
void sub_14572a110(struct class_146661150 *a1, struct s_14572a110_1 *a2, struct s_14572a110_2 *a3);

#ifdef __cplusplus
}
#endif
