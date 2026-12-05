#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ed6350_0 s_140004c80_0
#define s_144ed5ce0_0 s_14003ef50_0
#define s_144ed5ce0_33 s_140072420_39
#define s_140072b50_0 s_14003ef50_0

struct s_144ed5ce0_32 {
    uint8_t _pad_0x0[75608];
    uint32_t f0x12758_32;
    uint32_t f0x1275c_32;
    uint32_t f0x12760_32;
    uint32_t f0x12764_32;
    uint32_t f0x12768_32;
    uint32_t f0x1276c_32;
    uint32_t f0x12770_32;
    uint32_t f0x12774_32;
    uint32_t f0x12778_32;
    uint32_t f0x1277c_32;
    uint32_t f0x12780_32;
    uint32_t f0x12784_32;
    uint32_t f0x12788_32;
    uint32_t f0x1278c_32;
    uint32_t f0x12790_32;
    uint32_t f0x12794_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed5ce0_32) == 75672, "");

struct s_14003ef50_0;
struct s_14003ef50_0;
struct s_140004c80_0;

extern uint32_t g_149e74bec;
extern uint32_t g_149e74bf0;
extern uint32_t g_149e74bf4;
extern uint32_t g_149e74bf8;
extern uint32_t g_149e74bfc;
extern uint32_t g_149e74c00;
extern uint32_t g_149e74c04;
extern uint32_t g_149e74c08;
extern uint32_t g_149e74c0c;
extern uint32_t g_149e74c10;
extern uint32_t g_149e74c14;
extern uint32_t g_149e74c18;
extern uint32_t g_149e74c1c;
extern uint32_t g_149e74c20;
extern uint32_t g_149e74c24;

void sub_144ed5ce0(struct s_144ed5ce0_0 *a1, uint8_t a2);
uint64_t sub_144ed62f0(struct s_140072b50_0 *a1, uint32_t a2, uint128_t a3);
uint128_t sub_144ed6350(struct s_144ed6350_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
