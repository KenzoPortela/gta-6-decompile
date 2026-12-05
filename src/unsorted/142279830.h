#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14227b6a0_0 s_140107cf0_0
#define s_142279a30_0 s_14110c770_0
#define s_142279db0_0 s_14110c770_0
#define s_142279e00_0 s_14110c770_0
#define s_142279e50_0 s_14110c770_0
#define s_142279e50_35 s_14110c770_0
#define s_14227a320_0 s_14110c770_0
#define s_14227a6b0_0 s_14110c770_0
#define s_142279830_32 s_141dac680_32
#define s_142279e50_32 s_140001550_32
#define s_142279e50_33 s_140001550_33
#define s_142279e50_34 s_140001440_34
#define s_142279e50_36 s_140001440_34
#define s_142279e50_37 s_140001440_34
#define s_142279e50_38 s_1401a3360_32
#define s_14227a320_33 s_1400019e0_34
#define s_14227a320_34 s_140004850_16
#define s_14227a320_35 s_140014c20_0
#define s_14227a720_0 s_1404a2750_0
#define s_14227b0e0_0 s_140095400_0
#define s_14227b0e0_32 s_140014c20_0
#define s_14227b160_32 s_1401648f0_32
#define s_14227b320_32 s_14003afa0_32
#define s_14227b3c0_32 s_14003afa0_32
#define s_14227b460_32 s_14003afa0_32
#define s_14227b500_32 s_14003afa0_32
#define s_14227b5a0_32 s_14003afa0_32
#define s_14227b700_32 s_141dac680_32

struct s_1422798e0_32 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422798e0_32) == 352, "");
struct s_142279e50_39 {
    uint8_t _pad_0x0[1288];
    uint64_t f0x508_64;
    uint8_t _pad_0x510[8];
    uint32_t f0x518_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142279e50_39) == 1308, "");
struct s_142279e50_40 {
    uint8_t _pad_0x0[3572];
    uint32_t f0xdf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142279e50_40) == 3576, "");
struct s_14227a320_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[3];
    uint8_t f0x35_8;
    uint8_t _pad_0x36[96];
    uint8_t f0x96_8;
    uint8_t _pad_0x97[29];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[16];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227a320_32) == 204, "");
struct s_14227b0e0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[18];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[3];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14227b0e0_1) == 28, "");

struct class_14619bac0;
struct s_14110c770_0;
struct s_14110c770_0;
struct s_14110c770_0;
struct s_14110c770_0;
struct s_1404a2750_0;
struct s_140095400_0;
struct s_14227b0e0_1;
struct s_140107cf0_0;

extern const uint8_t g_14619b5b4[];
extern const uint8_t g_14619b600[];
extern const uint8_t g_1463011d0[];
extern uint64_t g_147455e80;
extern uint32_t g_147455e88;
extern uint32_t g_1477e6db4;
extern uint32_t g_1477e6db8;
extern uint32_t g_1477e6dbc;
extern v128_t g_149f36110;
extern uint8_t g_14a92e727;
extern uint8_t g_14a92e738[];
extern uint8_t g_14a92e7f7;
extern uint8_t g_14a92e808[];
extern uint8_t g_14a92e8c7;
extern uint8_t g_14a92e8d8[];
extern uint8_t g_14aad3dc7;
extern uint8_t g_14ab42eaf;

void sub_142279830(void);
void sub_1422798e0(void);
void sub_142279a20(uint64_t a1, void *a2);
int32_t sub_142279db0(struct s_142279db0_0 *a1);
void sub_142279e00(struct s_142279e00_0 *a1);
void sub_142279e50(struct s_142279e50_0 *a1);
uint64_t sub_14227a320(struct class_14619bac0 *self, uint32_t a2, uint32_t a3);
int8_t sub_14227a6b0(struct s_14227a6b0_0 *a1);
void sub_14227a720(struct s_14227a720_0 *a1, struct s_14227a720_0 *a2, uint64_t a3);
void sub_14227b0e0(struct s_14227b0e0_0 *a1, struct s_14227b0e0_1 *a2);
void sub_14227b160(void);
void sub_14227b280(void);
void sub_14227b2a0(void);
void sub_14227b2c0(void);
void sub_14227b2e0(void);
void sub_14227b300(void);
void sub_14227b320(void);
void sub_14227b3c0(void);
void sub_14227b460(void);
void sub_14227b500(void);
void sub_14227b5a0(void);
void sub_14227b640(void *a1);
void sub_14227b6a0(struct s_14227b6a0_0 *a1);
void sub_14227b6c0(void);
void sub_14227b700(uint32_t a1);

#ifdef __cplusplus
}
#endif
