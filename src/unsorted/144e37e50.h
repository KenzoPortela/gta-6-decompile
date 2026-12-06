#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e387c0_32 s_140006ef0_32
#define s_144e38b30_0 s_140040ec0_0
#define s_144e38a20_0 s_14007ab50_0
#define s_144e37f70_1 s_144e37e50_33
#define s_144e38230_32 s_140034eb0_35
#define s_144e385a0_16 s_14007a9f0_0
#define s_144e385a0_32 s_14007a9f0_0
#define s_144e38600_33 s_1400e9f90_32
#define s_144e38b40_32 s_14002eb40_36
#define s_144e38b40_33 s_14002eb40_36
#define s_144e38b40_34 s_140034eb0_35
#define s_144e38b40_35 s_14002eb40_36
#define s_144e38e70_32 s_140034eb0_35

struct s_144e37e50_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e37e50_33) == 16, "");
struct s_144e38600_32 {
    uint8_t _pad_0x0[2072];
    uint32_t f0x818_32;
    uint8_t _pad_0x81c[3372];
    uint32_t f0x1548_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e38600_32) == 5452, "");
#define s_144e38520_0 class_1465f4e20
#define s_144e38540_0 class_1465f4e20
#define s_144e38600_0 class_1465f4e20
#define s_144e387c0_0 class_1465f4e20
#define s_144e37e50_32 class_1465f5050
#define s_144e37f70_0 class_1465f5050
#define s_144e38e50_0 class_1465f5050

struct class_1465f4d30;
struct class_1465f4e20;
struct class_1465f5050;
#define s_144e37f70_0 class_1465f5050
struct class_1465f5050;
struct s_144e37e50_33;
struct s_140040ec0_0;

extern uint32_t g_14a9240b4;

uint64_t sub_144e37e50(uint32_t a1);
int64_t sub_144e37f70(struct s_144e37f70_0 *a1, struct s_144e37f70_1 *a2);
int32_t class_1465f4e20__vf17(struct class_1465f4e20 *self);
int64_t class_1465f4d30__vf27(struct class_1465f4d30 *self);
int32_t class_1465f4e20__vf1(struct class_1465f4e20 *self);
int8_t sub_144e38520(struct class_1465f4e20 *a1);
uint64_t sub_144e38540(struct class_1465f4e20 *a1);
void sub_144e385a0(uint16_t a1);
uint64_t sub_144e385d0(uint16_t a1);
int32_t sub_144e38600(struct class_1465f4e20 *a1, uint32_t a2, uint32_t a3, uint8_t a4);
void sub_144e387c0(struct class_1465f4e20 *a1);
int16_t sub_144e38a20(struct class_1465f4e20 *a1);
int8_t class_1465f5050__vf1(struct class_1465f5050 *self);
void sub_144e38b30(struct s_144e38b30_0 *a1);
int32_t class_1465f5050__vf0(struct class_1465f5050 *self);
int8_t sub_144e38e70(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
