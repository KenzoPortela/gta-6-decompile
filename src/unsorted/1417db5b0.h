#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417db5b0_33 s_1400d8480_32
#define s_1417db970_32 s_1400d8480_32
#define s_1417db5b0_34 s_14039dc10_71
#define s_1417db5b0_35 s_14039dc10_72
#define s_1417db5b0_37 s_1414d87f0_33
#define s_1417db5b0_38 s_14039dc10_71
#define s_1417db970_33 s_14039dc10_71

struct s_1417db5b0_1 {
    uint8_t _pad_0x0[15184];
    uint64_t f0x3b50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417db5b0_1) == 15192, "");
struct s_1417db5b0_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417db5b0_36) == 56, "");
#define s_1417db5b0_32 class_146698b60
#define s_1417db970_0 class_146698b60

struct s_1417db5b0_1;
#define s_1417db970_0 class_146698b60
struct class_146698b60;

void sub_1417db5b0(void *a1, struct s_1417db5b0_1 *a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7);
int8_t sub_1417db970(struct s_1417db970_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
