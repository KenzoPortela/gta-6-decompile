#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424a6990_0 s_1400016d0_33
#define s_1424a6bf0_1 s_1400016d0_33
#define s_1424a6990_2 s_140084520_3
#define s_1424a6bf0_2 s_14057dcf0_3
#define s_1424a6a60_0 s_1408b8b10_3
#define s_1424a6d80_0 s_140005030_32
#define s_1424a6d80_32 s_14143f400_49
#define s_1405f3dd0_1 s_1400016d0_33
#define s_140084520_3 s_140066da0_32
#define s_1408b8b10_3 s_140003fc0_0
#define s_14057dcf0_3 s_1400044d0_16

struct s_1424a67c0_32 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a67c0_32) == 312, "");
struct s_1424a6ad0_32 {
    uint8_t _pad_0x0[148];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[27];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a6ad0_32) == 184, "");

struct class_1466c8688;
struct class_1466c8690;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140066da0_32;
struct s_140003fc0_0;
struct s_1400016d0_33;
struct s_1400044d0_16;
struct s_140005030_32;

int8_t sub_1424a67a0(uint32_t a1, uint32_t a2);
void sub_1424a67c0(void);
uint64_t sub_1424a68b0(void);
void sub_1424a68c0(void);
int8_t sub_1424a6900(void);
void sub_1424a6990(struct s_1424a6990_0 *a1, float a2, struct s_1424a6990_2 *a3);
uint64_t sub_1424a6a50(void);
void sub_1424a6a60(struct s_1424a6a60_0 *a1, uint32_t a2);
int8_t sub_1424a6ad0(struct s_1405f3dd0_1 *a1);
int8_t sub_1424a6bf0(void *a1, struct s_1424a6bf0_1 *a2, struct s_1424a6bf0_2 *a3);
int32_t sub_1424a6d80(struct s_1424a6d80_0 *a1);

#ifdef __cplusplus
}
#endif
