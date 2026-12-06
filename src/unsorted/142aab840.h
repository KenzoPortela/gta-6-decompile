#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142aac040_0 s_14035f310_0
#define s_142aac920_0 s_14035f310_0
#define s_142aac040_32 s_140360250_32
#define s_142aac040_33 s_140361f70_0
#define s_142aabd70_2 s_1400c1000_0
#define s_142aac040_1 s_1406b03a0_2
#define s_142aac040_34 s_1400f9050_37
#define s_142aacb90_32 s_1400c0460_34
#define s_142aacb90_33 s_1400c0460_34
#define s_142aacb90_34 s_1402af490_68
#define s_142aacb90_35 s_1400bf940_16
#define s_142aacb90_36 s_140096f50_46
#define s_142aacb90_37 s_1402af490_68
#define s_142aacb90_38 s_140096f50_46
#define s_142aacb90_39 s_1402af490_68
#define s_142aacb90_40 s_140096f50_46
#define s_142aacb90_41 s_1402af490_68
#define s_142aacb90_42 s_140096f50_46
#define s_142aacb90_43 s_1402af490_68
#define s_142aacb90_44 s_140096f50_46
#define s_142aacb90_45 s_1402af490_68
#define s_142aacb90_46 s_140096f50_46
#define s_142aacb90_47 s_1402af490_68
#define s_142aacb90_48 s_140096f50_46
#define s_142aacb90_49 s_1402af490_68
#define s_142aacb90_50 s_140096f50_46
#define s_142aacb90_51 s_1402af490_68
#define s_142aacb90_52 s_140096f50_46
#define s_142aacb90_53 s_1402af490_68
#define s_142aacb90_54 s_140096f50_46
#define s_142aacb90_55 s_1402af490_68
#define s_142ab08b0_0 s_140003fc0_36
#define s_142ab08b0_1 s_140003fc0_36
#define s_142ab08b0_2 s_140057810_32
#define s_142ab0990_0 s_140003fc0_36
#define s_142ab0990_1 s_140003fc0_36
#define s_142ab0990_33 s_142ab0990_32
#define s_142ab0990_34 s_142ab0990_32
#define s_142ab0990_35 s_142ab0990_32
#define s_142ab0990_36 s_142ab0990_32
#define s_142ab0990_37 s_142ab0990_32
#define s_142ab0990_38 s_142ab0990_32
#define s_142ab0990_39 s_142ab0990_32
#define s_142ab0990_40 s_140006c10_32
#define s_142ab0990_41 s_140006c10_32
#define s_142ab0990_42 s_142ab0990_32
#define s_142ab0990_43 s_142ab0990_32
#define s_142ab0990_44 s_142ab0990_32
#define s_142ab0990_45 s_140003fc0_36
#define s_142ab0990_46 s_140003fc0_36
#define s_142ab12b0_0 s_140003fc0_36
#define s_142ab12b0_32 s_142ab0990_32
#define s_142ab12b0_33 s_142ab0990_32
#define s_142ab12b0_34 s_142ab0990_32
#define s_142ab1430_0 s_140003fc0_36
#define s_142ab1430_1 s_140003fc0_36
#define s_142ab1430_2 s_140003fc0_36
#define s_142ab1430_32 s_142ab0990_32
#define s_142ab1430_33 s_142ab0990_32
#define s_142ab1430_34 s_142ab0990_32
#define s_142ab1430_35 s_142ab0990_32
#define s_142ab1430_36 s_142ab0990_32
#define s_141307ac0_0 s_140361f70_0

struct s_142aab860_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[80];
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[160];
            uint32_t f0x110_32;
            uint32_t f0x114_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aab860_0) == 280, "");
struct s_142ab0990_32 {
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[16];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ab0990_32) == 89, "");

struct s_140361f70_0;
struct s_142aab860_0;
struct s_1400c1000_0;
struct s_14035f310_0;
struct s_1406b03a0_2;
struct s_14035f310_0;
struct s_140003fc0_36;
struct s_140003fc0_36;
struct s_140057810_32;
struct s_140003fc0_36;
struct s_140003fc0_36;
struct s_140003fc0_36;
struct s_140003fc0_36;
struct s_140003fc0_36;
struct s_140003fc0_36;

extern uint8_t g_14ab45d3c;
extern uint8_t g_14ab45dac;

void sub_142aab840(struct s_141307ac0_0 *a1, uint8_t a2);
void sub_142aab860(struct s_142aab860_0 *a1);
void sub_142aabd30(void);
void sub_142aabd70(uint32_t a1, void *a2, struct s_142aabd70_2 *a3);
void sub_142aac040(struct s_142aac040_0 *a1, struct s_142aac040_1 *a2);
void sub_142aac920(struct s_142aac920_0 *a1);
void sub_142aacb90(void *a1, void *a2, int64_t a3, void *a4);
void sub_142ab08b0(struct s_142ab08b0_0 *a1, struct s_142ab08b0_1 *a2, struct s_142ab08b0_2 *a3);
void sub_142ab0990(struct s_142ab0990_0 *a1, struct s_142ab0990_1 *a2, int64_t a3);
void sub_142ab12b0(struct s_142ab12b0_0 *a1, int64_t a2, uint64_t a3, void *a4);
void sub_142ab1430(struct s_142ab1430_0 *a1, struct s_142ab1430_1 *a2, struct s_142ab1430_2 *a3);

#ifdef __cplusplus
}
#endif
