#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413fca50_32 s_14014fe30_33
#define s_1413fd530_1 s_14014fe30_33
#define s_1413fd770_3 s_14014fe30_33
#define s_1413fd860_1 s_14014fe30_33
#define s_1413fca50_33 s_140040120_33
#define s_1413fd480_1 s_140143bb0_42
#define s_1413fd7f0_0 s_1413fd4c0_0
#define s_1413fd710_0 s_140003fc0_0
#define s_14014fe30_33 s_140054850_0

struct s_1413fd4c0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fd4c0_0) == 16, "");
#define s_1413fca50_0 class_1465a8b10
#define s_1413fdb10_0 class_1465a8b10

struct class_1465a8b10;
struct s_140143bb0_42;
struct s_1413fd4c0_0;
struct s_140054850_0;
struct s_140003fc0_0;
struct s_140054850_0;
struct s_1413fd4c0_0;
struct s_140054850_0;

void sub_1413fca50(struct class_1465a8b10 *a1);
int8_t sub_1413fd480(uint32_t a1, struct s_1413fd480_1 *a2, uint32_t a3);
void sub_1413fd4c0(struct s_1413fd4c0_0 *a1, uint32_t a2);
int32_t sub_1413fd530(uint64_t a1, struct s_1413fd530_1 *a2, int16_t a3, uint8_t a4, uint8_t a5);
void sub_1413fd710(struct s_1413fd710_0 *a1, uint32_t a2);
uint64_t sub_1413fd770(void *a1, void *a2, int32_t a3, struct s_1413fd770_3 *a4);
void sub_1413fd7f0(struct s_1413fd7f0_0 *a1, uint32_t a2);
int32_t sub_1413fd860(uint64_t a1, struct s_1413fd860_1 *a2, uint8_t a3);
void sub_1413fdb10(struct class_1465a8b10 *a1);

#ifdef __cplusplus
}
#endif
