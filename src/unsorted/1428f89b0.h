#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428f89b0_39 s_140004430_0
#define s_1428f89b0_41 s_140004430_0
#define s_1428f89b0_45 s_140032520_39
#define s_1428f89b0_50 s_140032520_39
#define s_1428f89b0_1 s_1401218b0_32
#define s_1428f89b0_32 s_140001550_32
#define s_1428f89b0_33 s_1401d9d90_33
#define s_1428f89b0_34 s_1401d9d90_33
#define s_1428f89b0_35 s_1401d9d90_33
#define s_1428f89b0_36 s_1401d9d90_33
#define s_1428f89b0_37 s_140003a10_33
#define s_1428f89b0_38 s_1400313f0_36
#define s_1428f89b0_40 s_140003a10_33
#define s_1428f89b0_42 s_140003a10_33
#define s_1428f89b0_43 s_140003a10_33
#define s_1428f89b0_44 s_140003a10_33
#define s_1428f89b0_46 s_140003a10_33
#define s_1428f89b0_47 s_140003a10_33
#define s_1428f89b0_48 s_14005a760_32
#define s_1428f89b0_49 s_140003a10_33
#define s_1428f89b0_51 s_140003a10_33
#define s_1428f89b0_52 s_14005a760_32
#define s_1428f89b0_53 s_140003a10_33
#define s_1428f89b0_54 s_140003a10_33
#define s_1428f89b0_55 s_140003a10_33

struct s_1428f89b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428f89b0_0) == 48, "");

struct s_1428f89b0_0;
struct s_1401218b0_32;

extern uint16_t g_1487675aa;
extern uint16_t g_1487675b0;
extern uint16_t g_1487675b2;
extern uint16_t g_1487675b4;
extern uint16_t g_1487675b6;

void sub_1428f89b0(struct s_1428f89b0_0 *a1, struct s_1428f89b0_1 *a2);

#ifdef __cplusplus
}
#endif
