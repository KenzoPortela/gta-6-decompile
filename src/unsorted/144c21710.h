#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c217d0_32 s_14002cd70_36
#define s_144c217d0_33 s_1401a1ca0_37
#define s_144c21cd0_0 s_1400feec0_32
#define s_144c21cd0_32 s_1400fb700_33
#define s_144c21cd0_33 s_140a54d90_32
#define s_144c21cd0_34 s_1406710f0_33
#define s_144c21d50_32 s_1400b1780_35
#define s_144c21ef0_32 s_1400535c0_34
#define s_144c21ef0_33 s_1400fb700_33
#define s_144c21ef0_34 s_140a54d90_32
#define s_144c21ef0_35 s_1406710f0_33
#define s_144c21ef0_36 s_140a54d90_32

struct s_144c21d50_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[1];
    uint8_t f0x3_8;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c21d50_0) == 8, "");
#define s_144c21ef0_0 class_1462e6510

struct s_1400feec0_32;
struct s_144c21d50_0;
#define s_144c21ef0_0 class_1462e6510
struct class_1462e6510;

uint64_t sub_144c21710(uint64_t a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6, uint64_t a7, uint32_t a8);
void sub_144c217d0(uint64_t a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint64_t a9);
int8_t sub_144c21cd0(struct s_144c21cd0_0 *a1, int32_t a2);
void sub_144c21d50(struct s_144c21d50_0 *a1, int32_t a2, struct s_144c21ef0_0 *a3);
int32_t sub_144c21ef0(struct s_144c21ef0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5);
uint64_t sub_144c22070(uint64_t a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint32_t a9);

#ifdef __cplusplus
}
#endif
