#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413d6c50_0 s_1400016d0_33
#define s_1413d6c50_35 s_1400016d0_33
#define s_1413d6c50_37 s_141390d00_36
#define s_1413d6a60_32 s_1400095e0_32
#define s_1413d6a60_33 s_140001440_34
#define s_1413d6c50_32 s_140001550_32
#define s_1413d6c50_34 s_140003a10_33
#define s_1413d6c50_36 s_140081a30_32
#define s_1413d6c50_38 s_1400262f0_0
#define s_1413d6c50_39 s_1400019e0_34
#define s_1413d6c50_40 s_1400262f0_0
#define s_1413d6c50_41 s_1400095e0_32
#define s_1413d6c50_42 s_1401139d0_34
#define s_1413d6c50_43 s_140003ab0_36
#define s_1413d6c50_44 s_1400019e0_34
#define s_1413d6c50_45 s_140003a10_33
#define s_1413d6c50_46 s_140127da0_36
#define s_1413d6c50_47 s_140003a10_33
#define s_1413d6c50_48 s_140003a10_33

struct s_1413d6c50_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d6c50_33) == 26, "");

struct s_1400016d0_33;

int8_t sub_1413d6a50(void);
void sub_1413d6a60(void);
void sub_1413d6c50(struct s_1413d6c50_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
