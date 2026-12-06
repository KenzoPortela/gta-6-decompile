#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145827e70_32 s_1400016d0_33
#define s_145827ee0_32 s_1400016d0_33
#define s_145827f50_33 s_1400016d0_33
#define s_145827ee0_33 s_1430aae70_0
#define s_145828380_0 s_1430b9530_0
#define s_145828380_32 s_1430b9530_32
#define s_145827db0_16 s_14003a110_32
#define s_145827db0_32 s_14003a110_32
#define s_145827ee0_34 s_1407d4710_34
#define s_145827f50_32 s_14000b5b0_33
#define s_145827ff0_32 s_1400ea7f0_37
#define s_145827ff0_33 s_14023b840_38
#define s_145828050_34 s_14455a1c0_32
#define s_145828050_35 s_140019090_34
#define s_145828050_36 s_140019090_34
#define s_1458283c0_32 s_140001440_34
#define s_1458283c0_37 s_1400019e0_34
#define s_1458289a0_32 s_1400019e0_34
#define s_145828a70_3 s_140060340_1
#define s_145828a70_32 s_140001440_34
#define s_141667d80_0 s_1400016d0_33

struct s_145827e70_33 {
    uint8_t _pad_0x0[7754];
    uint8_t f0x1e4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145827e70_33) == 7755, "");
struct s_145828050_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[7704];
    uint32_t f0x1e30_32;
    uint32_t f0x1e34_32;
    uint8_t _pad_0x1e38[4];
    uint32_t f0x1e3c_32;
    uint32_t f0x1e40_32;
    uint8_t _pad_0x1e44[7];
    uint8_t f0x1e4b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145828050_32) == 7756, "");
struct s_145828050_33 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[60];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145828050_33) == 152, "");
struct s_145828a70_2 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145828a70_2) == 64, "");
#define s_1458283c0_33 class_1462e68f0
#define s_1458283c0_36 class_1462e68f0
#define s_1458289a0_0 class_1462e68f0
#define s_1458283c0_35 class_146303640
#define s_145827d90_0 class_1463c9590
#define s_145827dd0_0 class_1463c9590
#define s_145827de0_0 class_1463c9590
#define s_145827e20_0 class_1463c9590
#define s_145827e70_0 class_1463c9590
#define s_145827ee0_0 class_1463c9590
#define s_145827f50_0 class_1463c9590
#define s_145827ff0_0 class_1463c9590
#define s_145828050_0 class_1463c9590
#define s_1458283c0_0 class_1463c9590
#define s_145828940_0 class_1463c9590
#define s_145828970_0 class_1463c9590
#define s_1458283c0_34 class_146528800
#define s_145827de0_32 class_146657060
#define s_145828050_2 class_146657060

struct class_1463c9590;
struct s_1400016d0_33;
#define s_145828050_2 class_146657060
struct class_146657060;
struct s_1430b9530_0;
#define s_1458289a0_0 class_1462e68f0
struct class_1462e68f0;
struct s_145828a70_2;
struct s_140060340_1;

void sub_145827d90(struct class_1463c9590 *a1);
void sub_145827db0(struct s_141667d80_0 *a1);
void sub_145827dd0(struct class_1463c9590 *a1);
int32_t sub_145827de0(struct class_1463c9590 *a1);
int32_t sub_145827e20(struct class_1463c9590 *a1);
void sub_145827e70(struct class_1463c9590 *a1);
void sub_145827ee0(struct class_1463c9590 *a1);
int32_t sub_145827f50(struct class_1463c9590 *a1);
void sub_145827ff0(struct class_1463c9590 *a1, uint32_t a2);
int32_t sub_145828050(struct class_1463c9590 *a1, uint32_t a2, struct s_145828050_2 *a3);
void sub_145828380(struct s_145828380_0 *a1);
void sub_1458283c0(struct class_1463c9590 *a1);
int8_t sub_145828940(struct class_1463c9590 *a1);
int8_t sub_145828970(struct class_1463c9590 *a1);
void sub_1458289a0(struct s_1458289a0_0 *a1, uint8_t a2);
void sub_145828a70(void *a1, uint32_t a2, struct s_145828a70_2 *a3, struct s_145828a70_3 *a4);

#ifdef __cplusplus
}
#endif
