#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14446da20_32 s_140001550_32
#define s_14446da20_33 s_1400fb700_33
#define s_14446da20_34 s_1400fb700_33
#define s_14446da20_35 s_140003a10_33
#define s_14446da20_36 s_140003a10_33
#define s_14446da20_37 s_140003a10_33
#define s_14446da20_38 s_1404e20c0_32
#define s_14446da20_39 s_140003a10_33
#define s_14446da20_41 s_140001550_33
#define s_14446da20_42 s_140003a10_33
#define s_14446da20_43 s_140003a10_33
#define s_14446da20_44 s_140003a10_33
#define s_14446da20_45 s_140003a10_33
#define s_14446da20_46 s_140003a10_33

struct s_14446da20_40 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14446da20_40) == 4544, "");

extern uint64_t g_149dd7cd8;

uint64_t sub_14446da20(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
