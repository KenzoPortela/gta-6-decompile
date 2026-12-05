#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141acaed0_0 s_1400016d0_33
#define s_141acaed0_32 s_14002cd70_0
#define s_141acaed0_34 s_14002eb40_35
#define s_141acaed0_38 s_14002eb40_47
#define s_141acaed0_33 s_140038650_32
#define s_141acaed0_3 s_1408d4c40_32
#define s_141acaed0_36 s_14002d130_34
#define s_141acaed0_37 s_1400fabc0_32
#define s_141acaed0_39 s_140104090_38
#define s_141acb670_0 s_1419fe600_0
#define s_141acb6a0_0 s_141acb670_0
#define s_14305a220_1 s_1400044d0_32

struct s_141acaed0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acaed0_35) == 48, "");

struct s_1400016d0_33;
struct s_1408d4c40_32;
struct s_1419fe600_0;
struct s_1419fe600_0;
struct s_1400044d0_32;

void sub_141acaed0(struct s_141acaed0_0 *a1, struct s_14305a220_1 *a2, void *a3, struct s_141acaed0_3 *a4, uint64_t a5, uint32_t a6);
int8_t sub_141acb670(struct s_141acb670_0 *a1, void *a2, void *a3);
int8_t sub_141acb6a0(struct s_141acb6a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
