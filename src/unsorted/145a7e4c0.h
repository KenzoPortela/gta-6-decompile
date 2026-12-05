#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a7e4c0_0 s_141d07e50_0
#define s_145a7e890_0 s_1458b5530_0
#define s_145a7e910_0 s_1458b5530_0
#define s_145a7e980_0 s_1458b5530_0
#define s_145a7e800_32 s_140244da0_34
#define s_145a7e830_32 s_1407199e0_32
#define s_145a7ea10_33 s_140073760_0
#define s_145a7eab0_32 s_1400bd5f0_0
#define s_145a7eaf0_32 s_140001830_35
#define s_141a30210_0 s_140343e30_32
#define s_1458b5530_0 s_1401ca7b0_38

struct s_145a7e830_1 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a7e830_1) == 104, "");
struct s_145a7ea10_32 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a7ea10_32) == 112, "");
#define s_145a7e4c0_32 class_146568df0
#define s_145a7e4c0_33 class_146568df0

struct class_146635ab0;
struct class_146639ac0;
struct s_140343e30_32;
struct s_141d07e50_0;
struct s_145a7e830_1;
struct s_1401ca7b0_38;
struct s_1401ca7b0_38;
struct s_1401ca7b0_38;

extern const uint8_t g_146635ab0[];

void sub_145a7e4c0(struct s_145a7e4c0_0 *a1);
uint64_t sub_145a7e7a0(void *a1);
void sub_145a7e7b0(uint64_t a1, void *a2, uint32_t a3);
uint64_t sub_145a7e800(uint32_t a1);
void sub_145a7e830(struct s_145a7e890_0 *a1, struct s_145a7e830_1 *a2);
void sub_145a7e890(struct s_145a7e890_0 *a1, void *a2);
void *sub_145a7e8e0(void *a1, struct class_146639ac0 *a2);
void sub_145a7e910(struct s_145a7e910_0 *a1, uint64_t a2);
void sub_145a7e980(struct s_145a7e980_0 *a1, uint64_t a2);
uint64_t sub_145a7ea10(uint64_t a1, uint32_t a2);
int8_t sub_145a7ea80(void);
int8_t sub_145a7eaa0(void);
uint64_t sub_145a7eab0(uint32_t a1, void *a2);
void sub_145a7eb70(struct s_141a30210_0 *a1, struct class_146635ab0 *a2);
void sub_145a7ebb0(struct s_141a30210_0 *a1, uint64_t a2);
void sub_145a7ebf0(struct s_141a30210_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
