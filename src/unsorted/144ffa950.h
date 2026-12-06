#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ffa950_34 s_140034e90_1
#define s_144ffb1c0_3 s_140034e90_1
#define s_144ffb710_0 s_140034e90_1
#define s_144ffb7c0_0 s_140034e90_1
#define s_144ffbab0_0 s_140034e90_1
#define s_144ffb0b0_0 s_14003bdc0_0
#define s_144ffb0e0_0 s_14003bdc0_0
#define s_144ffb1c0_0 s_14003bdc0_0
#define s_144ffa950_38 s_140075a70_38
#define s_144ffb710_32 s_140075a70_38
#define s_144ffb7c0_32 s_140075a70_38
#define s_144ffbab0_32 s_140075a70_38
#define s_144ffb8f0_32 s_140bb3980_33
#define s_144ffb0e0_32 s_1447873a0_32
#define s_144ffa950_33 s_1400f1480_32
#define s_144ffa950_37 s_140001140_32
#define s_144ffa950_40 s_140003340_34
#define s_144ffa950_42 s_140003340_34
#define s_144ffa950_44 s_1400f1480_32
#define s_144ffa950_46 s_140006000_32
#define s_144ffb0e0_2 s_140005030_32
#define s_144ffb1c0_2 s_140005030_32
#define s_144ffb270_32 s_140050480_35
#define s_144ffb8f0_34 s_140001140_32
#define s_144da54f0_1 s_140034e90_1

struct s_144ffa950_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffa950_35) == 136, "");
struct s_144ffa950_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffa950_36) == 72, "");
struct s_144ffa950_39 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffa950_39) == 32, "");
struct s_144ffa950_41 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffa950_41) == 32, "");
struct s_144ffa950_45 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffa950_45) == 16, "");
struct s_144ffb1c0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[5];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[2];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffb1c0_32) == 24, "");
struct s_144ffb8f0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffb8f0_33) == 72, "");
#define s_144ffa950_0 class_14633bb20
#define s_144ffa950_32 class_146560330
#define s_144ffa950_43 class_146560330
#define s_144ffb270_0 class_146560330
#define s_144ffb390_0 class_146560330
#define s_144ffb510_32 class_146560330
#define s_144ffb8f0_0 class_146560330

struct class_14633bb20;
struct s_140034e90_1;
struct s_14003bdc0_0;
struct s_14003bdc0_0;
struct s_140005030_32;
struct s_14003bdc0_0;
struct s_140005030_32;
struct s_140034e90_1;
#define s_144ffb270_0 class_146560330
struct class_146560330;
#define s_144ffb390_0 class_146560330
struct class_146560330;
struct s_140034e90_1;
struct s_140034e90_1;
#define s_144ffb8f0_0 class_146560330
struct class_146560330;
struct s_140034e90_1;

void sub_144ffa950(struct class_14633bb20 *a1, uint8_t a2);
void *sub_144ffb0a0(void);
void sub_144ffb0b0(struct s_144ffb0b0_0 *a1, uint32_t a2, uint8_t a3);
void sub_144ffb0e0(struct s_144ffb0e0_0 *a1, uint32_t a2, struct s_144ffb0e0_2 *a3, uint8_t a4);
uint64_t sub_144ffb190(struct s_144ffb1c0_0 *a1, uint32_t a2, struct s_144ffb1c0_3 *a3, uint8_t a4);
uint64_t sub_144ffb1c0(struct s_144ffb1c0_0 *a1, uint32_t a2, struct s_144ffb1c0_2 *a3, struct s_144ffb1c0_3 *a4, uint8_t a5);
int32_t sub_144ffb270(struct s_144ffb270_0 *a1, uint32_t a2);
int8_t sub_144ffb390(struct s_144ffb390_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_144ffb510(void *a1);
int32_t sub_144ffb590(uint32_t a1, void *a2, uint8_t a3);
int8_t sub_144ffb650(uint32_t a1, void *a2);
void sub_144ffb710(struct s_144ffb710_0 *a1);
uint64_t sub_144ffb7c0(struct s_144ffb7c0_0 *a1, void *a2);
uint64_t sub_144ffb8f0(struct s_144ffb8f0_0 *a1, uint32_t a2, struct s_144da54f0_1 *a3);
uint64_t sub_144ffbab0(struct s_144ffbab0_0 *a1);

#ifdef __cplusplus
}
#endif
