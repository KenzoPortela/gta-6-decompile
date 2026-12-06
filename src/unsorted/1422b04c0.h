#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422b04c0_0 s_140572d80_0
#define s_1422b0f10_0 s_140572d80_0
#define s_1422b1280_0 s_140572d80_0
#define s_1422b12a0_0 s_140572d80_0
#define s_1422b1320_0 s_140572d80_0
#define s_1422b0b90_0 s_1400c1000_0
#define s_1422b0f70_1 s_1422b0f70_0
#define s_140387af0_3 s_1403873b0_32
#define s_140388560_3 s_1403873b0_32
#define s_140388620_3 s_1403873b0_32
#define s_140389260_3 s_1403873b0_32
#define s_14079e350_0 s_140008d40_0
#define s_14129d070_3 s_1403873b0_32
#define s_141af3910_3 s_1403873b0_32

struct s_1422b0ca0_0 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint8_t _pad_0x160[192];
    uint32_t f0x220_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b0ca0_0) == 548, "");
struct s_1422b0ca0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b0ca0_32) == 41, "");
struct s_1422b0f70_0 {
    uint8_t _pad_0x0[744];
    uint32_t f0x2e8_32;
    uint8_t _pad_0x2ec[5];
    uint8_t f0x2f1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b0f70_0) == 754, "");
struct s_1422b1310_0 {
    uint8_t _pad_0x0[3970];
    uint8_t f0xf82_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b1310_0) == 3971, "");

struct class_14619ce68;
struct class_14659e650;
struct class_1466259f8;
struct s_1403873b0_32;
struct s_1403873b0_32;
struct s_1403873b0_32;
struct s_1403873b0_32;
struct s_140787a70_0;
struct s_140008d40_0;
struct s_1403873b0_32;
struct s_1403873b0_32;
struct s_140572d80_0;
struct s_1400c1000_0;
struct s_1422b0ca0_0;
struct s_140572d80_0;
struct s_1422b0f70_0;
struct s_1422b0f70_0;
struct s_140572d80_0;
struct s_140572d80_0;
struct s_140572d80_0;
#define s_144faf870_0 class_146209118
struct class_146209118;

extern uint64_t g_146978148;
extern uint64_t g_146d31658;

uint64_t sub_1422b04c0(struct s_1422b04c0_0 *a1);
int32_t sub_1422b0b90(struct s_1422b0b90_0 *a1);
int8_t sub_1422b0c90(int32_t a1, uint8_t a2);
void sub_1422b0ca0(struct s_1422b0ca0_0 *a1, uint32_t a2);
int32_t sub_1422b0e70(void *a1, uint8_t a2);
int32_t sub_1422b0e80(void *a1, uint8_t a2);
struct class_14659e650 *sub_1422b0ef0(void);
struct class_14659e650 *class_146318d70__vf5(void);
int8_t sub_1422b0f10(struct s_1422b0f10_0 *a1);
int32_t sub_1422b0f70(struct s_1422b0f70_0 *a1, struct s_1422b0f70_1 *a2);
int8_t sub_1422b0fb0(void *a1, uint64_t a2, struct s_140787a70_0 *a3, struct s_14129d070_3 *a4);
void sub_1422b0fe0(struct s_14079e350_0 *a1, void *a2, struct s_140787a70_0 *a3, struct s_141af3910_3 *a4);
void sub_1422b1000(void *a1, void *a2, struct s_140787a70_0 *a3, struct s_141af3910_3 *a4);
void sub_1422b1030(void *a1, uint8_t a2, struct s_140787a70_0 *a3, struct s_140389260_3 *a4);
int8_t sub_1422b1060(void *a1, uint8_t a2, struct s_140787a70_0 *a3, struct s_140389260_3 *a4);
void sub_1422b1090(void *a1, struct s_140787a70_0 *a2, struct s_140388620_3 *a3);
int8_t sub_1422b10d0(void *a1, struct s_140787a70_0 *a2, struct s_140388560_3 *a3);
int8_t sub_1422b1100(void *a1, uint8_t a2, struct s_140787a70_0 *a3, struct s_140389260_3 *a4);
int8_t sub_1422b1130(void *a1, uint8_t a2, struct s_140787a70_0 *a3, struct s_140388560_3 *a4);
void sub_1422b11b0(void *a1, float a2, struct s_140787a70_0 *a3, struct s_140387af0_3 *a4);
void sub_1422b11e0(void *a1, void *a2, struct s_140787a70_0 *a3, struct s_140389260_3 *a4);
void sub_1422b1210(void *a1, void *a2, struct s_140787a70_0 *a3, struct s_141af3910_3 *a4);
void sub_1422b1240(void *a1, uint32_t a2, struct s_140787a70_0 *a3, void *a4);
void sub_1422b1260(void *a1, uint64_t a2, struct s_140787a70_0 *a3, void *a4);
void sub_1422b1280(struct s_1422b1280_0 *a1);
void sub_1422b12a0(struct s_1422b12a0_0 *a1, uint32_t a2, uint64_t a3);
int32_t sub_1422b1320(struct s_1422b1320_0 *a1);

#ifdef __cplusplus
}
#endif
