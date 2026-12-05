#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eda0b0_32 s_14001b020_1
#define s_144eda0b0_34 s_14001b020_1
#define s_144eda2c0_0 s_140001440_32
#define s_144eda2c0_32 s_1402eb9d0_33
#define s_144eda400_0 s_14000bb80_33
#define s_144eda480_32 s_140d860b0_32
#define s_144eda510_32 s_140001550_32
#define s_144eda510_33 s_144eda510_16
#define s_144eda530_16 s_144eda510_16
#define s_144eda530_32 s_140001550_32
#define s_144eda530_33 s_144eda510_16
#define s_144eda550_32 s_140003c30_33
#define s_144eda550_34 s_140ac07d0_33
#define s_144eda550_35 s_1401ee7c0_32
#define s_144eda550_36 s_1406d2230_34
#define s_144eda550_37 s_140002320_36
#define s_144eda700_32 s_144dd0a10_32
#define s_144eda7b0_32 s_1401004e0_37
#define s_144eda7b0_33 s_140c2ff70_32
#define s_140073540_0 s_1400716e0_0
#define s_1400735c0_0 s_1400716e0_0

struct s_144eda0b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2440];
    uint8_t f0x998_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eda0b0_0) == 2457, "");
struct s_144eda0b0_33 {
    uint8_t _pad_0x0[888];
    uint64_t f0x378_64;
    uint8_t _pad_0x380[8];
    uint32_t f0x388_32;
    uint32_t f0x38c_32;
    uint8_t _pad_0x390[16];
    uint64_t f0x3a0_64;
    uint8_t _pad_0x3a8[8];
    uint32_t f0x3b0_32;
    uint32_t f0x3b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eda0b0_33) == 952, "");
struct s_144eda510_16 {
    uint8_t _pad_0x0[5168];
    uint8_t f0x1430_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eda510_16) == 5169, "");
struct s_144eda550_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1511];
    uint32_t f0x5f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eda550_33) == 1532, "");
#define s_144eda480_0 class_14670d520

struct class_14651e490;
struct s_140004b40_0;
struct s_1400716e0_0;
struct s_1400716e0_0;
struct s_144eda0b0_0;
struct s_140001440_32;
struct s_14000bb80_33;
#define s_144eda480_0 class_14670d520
struct class_14670d520;
struct s_144eda510_16;
struct s_144eda510_16;

int8_t sub_144eda0b0(struct s_144eda0b0_0 *a1);
int8_t sub_144eda2c0(struct s_144eda2c0_0 *a1);
int32_t sub_144eda330(uint32_t a1);
int8_t sub_144eda360(uint32_t a1);
void *sub_144eda390(uint32_t a1);
int32_t sub_144eda400(struct s_144eda400_0 *a1);
int32_t sub_144eda480(struct s_144eda480_0 *a1);
struct s_144eda510_16 *sub_144eda510(struct s_1400735c0_0 *a1);
struct s_144eda530_16 *sub_144eda530(struct s_140073540_0 *a1);
void *sub_144eda700(uint32_t a1);
uint64_t sub_144eda750(struct s_140004b40_0 *a1, uint8_t a2);
void *sub_144eda780(struct s_140004b40_0 *a1, uint32_t a2);
uint64_t sub_144eda7b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
