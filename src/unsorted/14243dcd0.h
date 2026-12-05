#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14243e380_33 s_1404fecb0_35
#define s_14243de60_32 s_140001440_32
#define s_14243de60_33 s_140001440_34
#define s_14243de60_34 s_1419a22c0_0
#define s_14243de60_35 s_1400095a0_32
#define s_14243de60_38 s_14012c050_35
#define s_14243de60_39 s_140001440_34
#define s_14243e380_32 s_140001440_32
#define s_14243e640_0 s_140001550_33
#define s_140e09700_1 s_140e07f40_1
#define s_140e0ac30_1 s_140e07f40_1

struct s_14243de60_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14243de60_36) == 256, "");
struct s_14243de60_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14243de60_37) == 40, "");
#define s_14243dcd0_0 class_1461d7020
#define s_14243e380_0 class_1461d7020
#define s_14243e500_0 class_1461d7020

#define s_1404fecb0_0 class_1461d7020
struct class_1461d7020;
struct s_140e07f40_1;
struct s_140e07f40_1;
#define s_14243dcd0_0 class_1461d7020
struct class_1461d7020;
#define s_14243e380_0 class_1461d7020
struct class_1461d7020;
#define s_14243e500_0 class_1461d7020
struct class_1461d7020;
struct s_140001550_33;

int32_t sub_14243dcd0(struct s_14243dcd0_0 *a1, struct s_140e09700_1 *a2);
void *sub_14243de60(uint8_t a1);
uint64_t sub_14243e130(struct s_1404fecb0_0 *a1, struct s_140e0ac30_1 *a2, void *a3);
void *sub_14243e210(struct s_14243e380_0 *a1, uint8_t a2);
void *sub_14243e380(struct s_14243e380_0 *a1, void *a2);
int32_t sub_14243e500(struct s_14243e500_0 *a1, void *a2);
int32_t sub_14243e600(void *a1, void *a2);
int32_t sub_14243e640(struct s_14243e640_0 *a1);

#ifdef __cplusplus
}
#endif
