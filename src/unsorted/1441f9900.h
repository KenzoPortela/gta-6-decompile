#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441f9f40_32 s_1400016d0_33
#define s_1441f9c00_32 s_14089ba40_47
#define s_1441f9ab0_32 s_14003d350_38
#define s_1441f9ab0_33 s_1400019e0_34
#define s_1441f9ab0_34 s_140001440_34
#define s_1441f9c00_33 s_14001b020_1
#define s_1441f9d00_32 s_140040ec0_34
#define s_1441f9d50_0 s_1401e7100_32
#define s_1441f9d70_33 s_140080cb0_32
#define s_1441f9e60_32 s_14003eee0_32
#define s_1441f9f40_1 s_14012fcd0_2

struct s_1441f9ab0_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[56];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f9ab0_0) == 129, "");
struct s_1441f9c00_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f9c00_1) == 96, "");
struct s_1441f9d70_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[97];
    uint8_t f0x131_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f9d70_32) == 306, "");
struct s_1441f9df0_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[80];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f9df0_0) == 292, "");
struct s_1441f9e50_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[64];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f9e50_0) == 141, "");
struct s_1441f9f40_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[100];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f9f40_0) == 129, "");
#define s_1441f9d00_0 class_1462fbaf0
#define s_1441f9c00_0 class_1465b7b40

struct class_1462fbaf0;
struct class_14637de80;
struct s_1441f9ab0_0;
#define s_1441f9c00_0 class_1465b7b40
struct class_1465b7b40;
struct s_1441f9c00_1;
struct s_1401e7100_32;
struct s_1441f9df0_0;
struct s_1441f9e50_0;
struct s_1441f9f40_0;
struct s_14012fcd0_2;

void *sub_1441f9900(void);
void sub_1441f9990(void);
void sub_1441f99b0(void *a1);
void sub_1441f99c0(void);
int8_t sub_1441f99d0(void);
void sub_1441f99f0(struct class_14637de80 *a1, uint32_t a2);
void *sub_1441f9a20(void);
void sub_1441f9ab0(struct s_1441f9ab0_0 *a1, struct class_14637de80 *a2, uint32_t a3);
void sub_1441f9c00(struct s_1441f9c00_0 *a1, struct s_1441f9c00_1 *a2);
void sub_1441f9d50(struct s_1441f9d50_0 *a1, uint8_t a2);
int32_t sub_1441f9d70(uint64_t a1, void *a2);
void sub_1441f9dd0(uint64_t a1);
void sub_1441f9df0(struct s_1441f9df0_0 *a1, uint64_t a2);
uint64_t sub_1441f9e20(uint32_t a1, uint8_t a2);
void sub_1441f9e50(struct s_1441f9e50_0 *a1, uint32_t a2, uint8_t a3);
void sub_1441f9e60(uint32_t a1, uint32_t a2);
void *sub_1441f9e90(void);
void sub_1441f9f20(struct s_1441f9f40_1 *a1);
void sub_1441f9f40(struct s_1441f9f40_0 *a1, struct s_1441f9f40_1 *a2);

#ifdef __cplusplus
}
#endif
