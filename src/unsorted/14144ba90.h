#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14144ba90_32 s_140050480_35
#define s_14144ba90_33 s_140050480_35
#define s_14144bd10_1 s_140069d60_32
#define s_14144bd10_32 s_140002320_36
#define s_14144bd10_33 s_140002320_36
#define s_14144c0c0_0 s_140008a30_3
#define s_14144c110_0 s_140069d60_32
#define s_14144c110_32 s_140002320_36
#define s_14144c110_33 s_140002320_36
#define s_14144c110_34 s_140001440_34
#define s_144fa06b0_0 s_1401013c0_1

struct s_14144bd10_2 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[68];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144bd10_2) == 116, "");
struct s_14144c110_1 {
    uint8_t _pad_0x0[13];
    uint64_t f0xd_64;
    uint8_t _pad_0x15[19];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c110_1) == 116, "");

struct class_146509f00;
struct s_140069d60_32;
struct s_14144bd10_2;
struct s_140008a30_3;
struct s_140069d60_32;
struct s_14144c110_1;
struct s_1401013c0_1;

extern const uint8_t g_146173800[];
extern uint32_t g_148fe3c30;
extern uint32_t g_148fe3c34;

int32_t class_14650a3d0__vf17(uint64_t a1, struct s_14144bd10_1 *a2, struct s_14144bd10_2 *a3);
int8_t sub_14144bed0(void *a1, struct s_144fa06b0_0 *a2);
int8_t sub_14144bf10(void *a1, void *a2, struct s_144fa06b0_0 *a3);
int8_t sub_14144bf70(void *a1, void *a2, void *a3, void *a4);
int8_t sub_14144bfc0(void *a1, void *a2, void *a3, void *a4);
int8_t sub_14144c030(void *a1, void *a2);
int32_t sub_14144c0c0(struct s_14144c0c0_0 *a1);
uint128_t sub_14144c110(struct s_14144c110_0 *a1, struct s_14144c110_1 *a2);

#ifdef __cplusplus
}
#endif
