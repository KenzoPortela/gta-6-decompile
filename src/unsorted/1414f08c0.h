#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414f08c0_0 s_140095710_0
#define s_1414f08c0_2 s_1401134e0_2
#define s_1414f08c0_3 s_140055dd0_32
#define s_1414f0ca0_0 s_14136d2e0_45
#define s_1414f0cf0_2 s_1400aee10_36
#define s_1414f0cf0_3 s_1408f5b50_3
#define s_1414f0cf0_32 s_14077f0f0_33
#define s_1414f0cf0_33 s_14077f0f0_35
#define s_14443c850_2 s_141cd2360_1
#define s_141cd2360_1 s_140103c40_33

struct s_1414f08c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[20];
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f08c0_32) == 40, "");
struct s_1414f08c0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[6];
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f08c0_33) == 40, "");

struct s_140095710_0;
struct s_1401134e0_2;
struct s_140055dd0_32;
struct s_14136d2e0_45;
struct s_1400aee10_36;
struct s_1408f5b50_3;
struct s_140103c40_33;

extern const uint8_t g_146622dc0[];

int32_t sub_1414f08c0(struct s_1414f08c0_0 *a1, struct s_14443c850_2 *a2, struct s_1414f08c0_2 *a3, struct s_1414f08c0_3 *a4);
int8_t sub_1414f0ca0(struct s_1414f0ca0_0 *a1, uint64_t a2);
int32_t sub_1414f0cf0(void *a1, void *a2, struct s_1414f0cf0_2 *a3, struct s_1414f0cf0_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
