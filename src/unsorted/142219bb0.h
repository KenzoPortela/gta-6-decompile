#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14221a750_0 s_1410ca6d0_0
#define s_14221a0b0_0 s_14221a050_0
#define s_14221a0b0_33 s_1402bd3b0_33
#define s_14221a110_0 s_140007b80_0
#define s_14221a150_0 s_1412ab440_32
#define s_14221a2d0_0 s_140026960_0
#define s_14221a360_0 s_140026960_0
#define s_14221a370_0 s_140026960_0
#define s_14221a380_0 s_140026960_0
#define s_14221a430_0 s_140026960_0
#define s_14221a440_0 s_140026960_0
#define s_14221a450_0 s_140026960_0
#define s_14221a460_0 s_140026960_0

#define FD_FIELDS_class_1461889f0 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[8]; \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[8]; \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[8]; \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[8]; \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[8]; \
    uint64_t f0x58_64;  \
    uint8_t _pad_0x60[8]; \
    uint64_t f0x68_64;  \
    uint8_t _pad_0x70[8]; \
    uint64_t f0x78_64;  \
    uint8_t _pad_0x80[8]; \
    uint64_t f0x88_64;
struct class_1461889f0 { union { struct class_1461889f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461889f0 
#ifdef __cplusplus
uint64_t ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461889f0) == 144, "");
struct s_142219eb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142219eb0_0) == 32, "");
struct s_142219f70_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[6];
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142219f70_32) == 16, "");
struct s_14221a050_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[128];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14221a050_0) == 176, "");
struct s_14221a0b0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14221a0b0_1) == 16, "");
struct s_14221a0b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14221a0b0_32) == 16, "");
struct s_14221a1a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14221a1a0_32) == 16, "");
struct s_14221a1f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[8];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14221a1f0_0) == 112, "");
struct s_14221a470_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14221a470_32) == 32, "");

struct class_146187ea0;
struct class_146187fe0;
struct class_1461883a0;
struct class_1461889f0;
struct class_1462fc060;
struct class_1465f52e0;
struct class_1465f5420;
struct s_142219eb0_0;
struct s_14221a050_0;
struct s_14221a050_0;
struct s_14221a0b0_1;
struct s_140007b80_0;
struct s_1412ab440_32;
struct s_14221a1f0_0;
struct s_140026960_0;
struct s_140026960_0;
struct s_140026960_0;
struct s_140026960_0;
struct s_140026960_0;
struct s_140026960_0;
struct s_140026960_0;
struct s_140026960_0;
struct s_1410ca6d0_0;

extern uint64_t g_146843b70;
extern uint8_t g_146843f68[];
extern uint8_t g_14692cf00[];
extern uint8_t g_146cee0b8[];
extern uint64_t g_1471c27e0;
extern uint64_t g_1471c27e8;

int32_t sub_142219bb0(struct class_146187fe0 *a1);
uint64_t sub_142219be0(void);
uint64_t class_146187fe0__vf7(void);
uint64_t class_1465f52e0__vf10(uint64_t a1, uint64_t a2);
uint64_t class_1465f52e0__vf11(uint64_t a1, uint64_t a2);
uint64_t sub_142219e10(uint64_t a1);
uint64_t sub_142219e20(uint64_t a1, void *a2);
uint64_t class_146187fe0__vf10(uint64_t a1, uint64_t a2);
void sub_142219eb0(struct s_142219eb0_0 *a1, struct class_1465f5420 *a2);
void sub_142219f10(struct class_1465f5420 *a1);
int32_t sub_14221a030(void);
void sub_14221a040(struct s_14221a050_0 *a1);
void sub_14221a050(struct s_14221a050_0 *a1);
void sub_14221a0b0(struct s_14221a0b0_0 *a1, struct s_14221a0b0_1 *a2);
void sub_14221a110(struct s_14221a110_0 *a1);
void sub_14221a150(struct s_14221a150_0 *a1);
uint64_t sub_14221a1a0(uint16_t a1, void *a2);
struct s_14221a1f0_0 *sub_14221a1f0(struct s_14221a1f0_0 *a1);
void sub_14221a260(void);
void sub_14221a290(uint64_t a1);
uint64_t sub_14221a2d0(struct s_14221a2d0_0 *a1);
uint64_t class_146187ea0__vf7(void);
uint64_t sub_14221a360(struct s_14221a360_0 *a1);
uint64_t sub_14221a370(struct s_14221a370_0 *a1);
uint64_t sub_14221a380(struct s_14221a380_0 *a1);
uint64_t sub_14221a430(struct s_14221a430_0 *a1);
uint64_t sub_14221a440(struct s_14221a440_0 *a1);
uint64_t sub_14221a450(struct s_14221a450_0 *a1);
uint64_t sub_14221a460(struct s_14221a460_0 *a1);
uint64_t sub_14221a470(uint64_t a1, uint64_t a2);
uint64_t sub_14221a4e0(void);
void sub_14221a4f0(uint64_t a1, uint64_t a2);
void sub_14221a6ac(void);
uint64_t sub_14221a750(struct s_14221a750_0 *a1, uint64_t a2, uint64_t a3);
void sub_14221a7d0(uint64_t a1, uint64_t a2);
uint64_t class_1462fc060__vf10(uint64_t a1, uint64_t a2);
uint64_t class_1462fc060__vf11(uint64_t a1, uint64_t a2);
struct class_1461889f0 *class_1461889f0__vf0_off1(struct class_1461889f0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
