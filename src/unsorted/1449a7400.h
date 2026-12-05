#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449a7400_1 s_1400016d0_33
#define s_1449a7400_32 s_140001550_32
#define s_1449a7400_34 s_1418091b0_34
#define s_1449a7400_35 s_140001550_33
#define s_1449a7400_36 s_140001550_33
#define s_1449a7400_37 s_140001440_34
#define s_1449a7400_38 s_14032e030_52

struct s_1449a7400_33 {
    uint8_t _pad_0x0[16008];
    uint64_t f0x3e88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449a7400_33) == 16016, "");
#define s_1449a7400_0 class_1466bf8f0

struct class_1466bf8f0;
struct s_1400016d0_33;

extern uint32_t g_14a01e550;
extern uint32_t g_14a01e554;
extern uint32_t g_14a01e558;
extern uint32_t g_14a01e55c;

void sub_1449a7400(struct class_1466bf8f0 *a1, struct s_1449a7400_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
