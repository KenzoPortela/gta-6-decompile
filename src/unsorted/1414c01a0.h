#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414c01a0_1 s_1400016d0_33
#define s_1414c01a0_0 s_140886070_0
#define s_1414c02f0_0 s_140886070_0
#define s_1414c0370_0 s_140886070_0
#define s_1414c03f0_0 s_140886070_0
#define s_1414c0370_32 s_140986130_32
#define s_1414c01a0_32 s_140218480_32
#define s_1414c01a0_33 s_14004d0d0_32
#define s_1452c44c0_0 s_1400016d0_33

struct s_1414c01a0_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3251];
    uint32_t f0xcc4_32;
    uint8_t _pad_0xcc8[24];
    uint8_t f0xce0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c01a0_34) == 3297, "");

struct s_140886070_0;
struct s_1400016d0_33;
struct s_140886070_0;
struct s_140886070_0;
struct s_140886070_0;
struct s_1400016d0_33;

void sub_1414c01a0(struct s_1414c01a0_0 *a1, struct s_1414c01a0_1 *a2);
void sub_1414c02f0(struct s_1414c02f0_0 *a1, uint32_t a2);
void sub_1414c0370(struct s_1414c0370_0 *a1, uint32_t a2, struct s_1452c44c0_0 *a3);
void sub_1414c03f0(struct s_1414c03f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
