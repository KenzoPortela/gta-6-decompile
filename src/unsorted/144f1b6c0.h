#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f1b6c0_1 s_140090fb0_0
#define s_144f1b6c0_0 s_1404884d0_36
#define s_144f1b6c0_34 s_1407e6c60_2
#define s_144f1b6c0_37 s_1407e6c60_2
#define s_144f1ba40_1 s_1407e6c60_2
#define s_144f1b6c0_32 s_140579c50_47
#define s_144f1b6c0_33 s_140579c50_47
#define s_144f1b6c0_36 s_140579c50_47
#define s_144f1b6c0_38 s_14049fe10_0
#define s_144f1b6c0_39 s_140006c10_32
#define s_144f1b6c0_40 s_1400065c0_32
#define s_144f1b6c0_41 s_1400065c0_32
#define s_144f1b9b0_32 s_1407a4c20_32
#define s_144f1baa0_32 s_140026960_0
#define s_140091080_0 s_140090fb0_0

struct s_144f1b6c0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[47];
    uint8_t f0x49_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f1b6c0_35) == 74, "");

struct s_140090fb0_0;
struct s_1400910d0_0;
struct s_1400bf7d0_0;
struct s_1404884d0_36;
struct s_140090fb0_0;
struct s_1407e6c60_2;

int8_t sub_144f1b6c0(struct s_144f1b6c0_0 *a1, struct s_144f1b6c0_1 *a2);
uint64_t sub_144f1b9b0(uint16_t a1);
void *sub_144f1ba00(uint32_t a1, void *a2, uint16_t a3);
uint64_t sub_144f1ba10(uint32_t a1, uint32_t a2, uint16_t a3, uint8_t a4, uint8_t a5);
void *sub_144f1ba40(struct s_140091080_0 *a1, struct s_144f1ba40_1 *a2);
uint64_t sub_144f1baa0(struct s_140091080_0 *a1);
int32_t sub_144f1bad0(struct s_1400910d0_0 *a1, struct s_1400bf7d0_0 *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
