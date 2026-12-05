#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141423c70_32 s_141423720_32
#define s_141423fb0_32 s_141423720_32
#define s_141423720_34 s_14000b5b0_32
#define s_141423720_36 s_14001cf20_0
#define s_141423bd0_0 s_14023f840_35
#define s_141423bd0_32 s_140002320_36
#define s_141423c70_33 s_140003340_34
#define s_141423c70_34 s_140001550_33
#define s_141423c70_35 s_140001550_33
#define s_144dd2e20_1 s_1400016d0_33

struct s_141423720_32 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141423720_32) == 97, "");
struct s_141423720_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141423720_33) == 16, "");
struct s_141423720_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141423720_35) == 16, "");
struct s_141423c70_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141423c70_1) == 16, "");
#define s_141423720_0 class_146707380
#define s_141423c70_0 class_146707380
#define s_141423f10_0 class_146707380
#define s_141423fb0_0 class_146707380

struct s_1401651a0_0;
#define s_140cb5280_1 class_1463cd830
struct class_1463cd830;
#define s_141423720_0 class_146707380
struct class_146707380;
struct s_14023f840_35;
#define s_141423c70_0 class_146707380
struct class_146707380;
struct s_141423c70_1;
#define s_141423f10_0 class_146707380
struct class_146707380;
#define s_141423fb0_0 class_146707380
struct class_146707380;
struct s_1400016d0_33;

int32_t sub_141423720(struct s_141423720_0 *a1, struct s_140cb5280_1 *a2, uint32_t a3, uint32_t a4);
void sub_141423bd0(struct s_141423bd0_0 *a1, void *a2);
int32_t sub_141423c70(struct s_141423c70_0 *a1, struct s_141423c70_1 *a2, struct s_144dd2e20_1 *a3, uint32_t a4, uint16_t a5);
uint64_t sub_141423f10(struct s_141423f10_0 *a1, void *a2, void *a3, uint64_t a4, uint16_t a5);
uint64_t sub_141423f50(uint32_t a1, uint32_t a2, uint64_t a3, uint16_t a4);
int32_t sub_141423f90(uint32_t a1);
uint64_t sub_141423fb0(struct s_141423fb0_0 *a1, void *a2, uint64_t a3, uint32_t a4);
int8_t sub_141424280(struct s_1401651a0_0 *a1, uint32_t a2, uint32_t a3);
void sub_1414242d0(uint32_t a1, uint32_t a2, uint64_t a3, uint16_t a4);

#ifdef __cplusplus
}
#endif
