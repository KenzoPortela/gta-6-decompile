#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143126b20_1 s_141bf6130_0
#define s_143126af0_32 s_140080e00_33
#define s_143126b20_32 s_1402af490_32
#define s_143126b20_33 s_1402af490_32
#define s_143126d40_0 s_1400dd220_37
#define s_143126d40_1 s_140038110_0
#define s_143126da0_33 s_140613120_0
#define s_143126da0_34 s_14000b0e0_35
#define s_143126da0_35 s_14000b0e0_35
#define s_143126da0_36 s_140077fc0_33
#define s_143126da0_37 s_141ba8fd0_32
#define s_143126da0_38 s_140077fc0_33
#define s_143126da0_39 s_141ba8fd0_32
#define s_143126da0_40 s_140077fc0_33

struct s_143126b20_0 {
    uint8_t _pad_0x0[50];
    uint8_t f0x32_8;
    uint8_t _pad_0x33[29];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143126b20_0) == 90, "");
struct s_143126b20_34 {
    uint8_t _pad_0x0[14];
    uint8_t f0xe_8;
    uint8_t _pad_0xf[5];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[20];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143126b20_34) == 45, "");
struct s_143126da0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[52];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[536];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143126da0_32) == 620, "");

struct s_143126b20_0;
struct s_141bf6130_0;
struct s_1400dd220_37;
struct s_140038110_0;

uint64_t sub_143126ac0(void *a1, uint16_t a2, uint32_t a3);
uint64_t sub_143126af0(uint32_t a1);
uint64_t sub_143126b20(struct s_143126b20_0 *a1, struct s_143126b20_1 *a2, uint32_t a3);
uint64_t sub_143126d40(struct s_143126d40_0 *a1, struct s_143126d40_1 *a2, uint64_t a3);
uint64_t sub_143126d90(uint32_t a1, void *a2, void *a3);
uint64_t sub_143126da0(uint64_t a1);

#ifdef __cplusplus
}
#endif
