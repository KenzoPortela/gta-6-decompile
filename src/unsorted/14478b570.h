#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14478bd80_0 s_14478b570_0
#define s_14478c140_0 s_14478b570_0
#define s_14478bd80_32 s_14478b570_32
#define s_14478c140_32 s_14478b570_32
#define s_14478b870_1 s_140004550_0
#define s_14478b870_16 s_1424eadf0_40
#define s_14478b870_32 s_1424eadf0_40
#define s_14478bc50_1 s_140fa5050_34
#define s_14478bc50_2 s_140005a50_0
#define s_14478bd80_3 s_140004ce0_1
#define s_14478bd80_33 s_14001b020_1
#define s_14478bd80_34 s_14001b020_1
#define s_14478c2c0_1 s_140004ce0_1
#define s_14478c2c0_2 s_14001b020_1
#define s_14478c2c0_32 s_1410d88b0_1
#define s_14478c6c0_1 s_140123730_33
#define s_14478c900_0 s_1400c3f10_0

struct s_14478b570_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t f0x56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478b570_0) == 87, "");
struct s_14478b570_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[101];
    uint8_t f0x91_8;
    uint8_t f0x92_8;
    uint8_t _pad_0x93[1];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478b570_32) == 152, "");
struct s_14478c580_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478c580_32) == 40, "");

struct s_14478b570_0;
struct s_140004550_0;
struct s_140fa5050_34;
struct s_140005a50_0;
struct s_14478b570_0;
struct s_140004ce0_1;
struct s_14478b570_0;
struct s_140004ce0_1;
struct s_14001b020_1;
struct s_140123730_33;
struct s_1400c3f10_0;
#define s_144da0e70_0 class_146696f80
struct class_146696f80;
#define s_144f64640_0 class_146696f80
struct class_146696f80;

void sub_14478b570(struct s_14478b570_0 *a1, struct s_144da0e70_0 *a2, void *a3);
int32_t sub_14478b750(uint8_t a1, uint8_t a2);
void sub_14478b770(uint32_t a1, struct s_144f64640_0 *a2, void *a3, void *a4);
void sub_14478b870(void *a1, struct s_14478b870_1 *a2);
void sub_14478bc50(void *a1, struct s_14478bc50_1 *a2, struct s_14478bc50_2 *a3);
float sub_14478bd50(struct s_14478c900_0 *a1, void *a2, void *a3, uint128_t a4);
void sub_14478bd80(struct s_14478bd80_0 *a1, uint64_t a2, void *a3, struct s_14478bd80_3 *a4);
void sub_14478c140(struct s_14478c140_0 *a1, struct s_144da0e70_0 *a2, float a3, void *a4);
float sub_14478c2c0(void *a1, struct s_14478c2c0_1 *a2, struct s_14478c2c0_2 *a3, void *a4);
void sub_14478c350(void *a1, uint16_t a2, float a3);
__regs_t sub_14478c3b0(uint64_t a1, uint16_t a2);
void sub_14478c4b0(uint64_t a1, uint16_t a2, float a3);
float sub_14478c580(uint8_t a1, uint8_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_14478c690(void *a1, uint16_t a2, void *a3, void *a4);
void sub_14478c6c0(void *a1, struct s_14478c6c0_1 *a2, void *a3);
__regs_t sub_14478c7d0(uint64_t a1, uint16_t a2);
void sub_14478c8d0(void *a1, uint16_t a2, void *a3);
float sub_14478c900(struct s_14478c900_0 *a1, uint64_t a2, uint64_t a3);
float sub_14478ca40(uint128_t a1, float a2);

#ifdef __cplusplus
}
#endif
