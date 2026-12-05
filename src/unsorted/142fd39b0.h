#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fd39b0_32 s_1400016d0_33
#define s_142fd4890_2 s_1400016d0_33
#define s_142fd4220_32 s_140018d40_32
#define s_142fd42b0_33 s_1400525e0_35
#define s_142fd47c0_2 s_1401013c0_1
#define s_142fd39b0_1 s_1402018a0_1
#define s_142fd4630_0 s_142fd39b0_2
#define s_142fd39b0_35 s_1400189b0_35
#define s_142fd39b0_37 s_1400189b0_35
#define s_142fd39b0_39 s_1400189b0_35
#define s_142fd3e00_1 s_1412eb4f0_1
#define s_142fd3e00_32 s_140019090_34
#define s_142fd3f80_0 s_1400bf940_32
#define s_142fd3f90_0 s_140004850_16
#define s_142fd3fa0_0 s_1402efcb0_37
#define s_142fd3fa0_1 s_14012e780_1
#define s_142fd3fa0_32 s_140019090_34
#define s_142fd4220_33 s_140005030_32
#define s_142fd42b0_32 s_140014650_34
#define s_142fd43b0_0 s_1413ca230_32
#define s_142fd4480_0 s_1413ca230_32
#define s_142fd49b0_0 s_14007cb10_32
#define s_14177d580_2 s_140001550_33
#define s_142f8ca10_0 s_1401013c0_1
#define s_144fa06b0_0 s_1401013c0_1
#define s_144fa45e0_0 s_1401013c0_1
#define s_145224ba0_1 s_1400016d0_33

struct s_142fd39b0_2 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[80];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8720];
    uint64_t f0x2298_64;
    uint8_t f0x22a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd39b0_2) == 8865, "");
struct s_142fd39b0_33 {
    uint8_t _pad_0x0[1940];
    uint32_t f0x794_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd39b0_33) == 1944, "");
struct s_142fd39b0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd39b0_34) == 32, "");
struct s_142fd39b0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd39b0_36) == 32, "");
struct s_142fd39b0_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd39b0_38) == 32, "");
struct s_142fd4220_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd4220_2) == 24, "");
struct s_142fd42b0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd42b0_0) == 80, "");
struct s_142fd42b0_1 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd42b0_1) == 116, "");
#define s_142fd4630_1 class_1463b0780

struct class_1463b0780;
struct s_140001550_33;
struct s_1401013c0_1;
struct s_1402018a0_1;
struct s_142fd39b0_2;
struct s_1412eb4f0_1;
struct s_1400bf940_32;
struct s_140004850_16;
struct s_1402efcb0_37;
struct s_14012e780_1;
struct s_142fd4220_2;
struct s_142fd42b0_0;
struct s_142fd42b0_1;
struct s_1413ca230_32;
struct s_1413ca230_32;
struct s_142fd39b0_2;
#define s_142fd4630_1 class_1463b0780
struct class_1463b0780;
struct s_1401013c0_1;
struct s_1400016d0_33;
struct s_14007cb10_32;
struct s_1401013c0_1;
struct s_1401013c0_1;
struct s_1400016d0_33;

void *sub_142fd3f80(struct s_142fd3f80_0 *a1, void *a2);
void *sub_142fd3f90(struct s_142fd3f90_0 *a1, void *a2);
int32_t sub_142fd3fa0(struct s_142fd3fa0_0 *a1, struct s_142fd3fa0_1 *a2, struct s_14177d580_2 *a3, void *a4);
int32_t sub_142fd4220(uint64_t a1, uint32_t a2, struct s_142fd4220_2 *a3);
uint64_t sub_142fd42b0(struct s_142fd42b0_0 *a1, struct s_142fd42b0_1 *a2, uint64_t a3);
__regs_t sub_142fd43b0(struct s_142fd43b0_0 *a1, int32_t a2, uint128_t a3, uint128_t a4);
__regs_t sub_142fd4480(struct s_142fd4480_0 *a1, int32_t a2, uint128_t a3, uint128_t a4);
uint128_t sub_142fd4550(struct s_142fd4630_0 *a1, struct s_142fd4630_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
void sub_142fd4630(struct s_142fd4630_0 *a1, struct s_142fd4630_1 *a2, uint32_t a3, void *a4);
void sub_142fd46e0(void *a1, struct s_145224ba0_1 *a2, struct s_142f8ca10_0 *a3, void *a4);
void sub_142fd47c0(void *a1, struct s_145224ba0_1 *a2, struct s_142fd47c0_2 *a3, void *a4);
void sub_142fd4890(void *a1, uint32_t a2, struct s_142fd4890_2 *a3, struct s_144fa45e0_0 *a4, uint64_t a5);
__regs_t sub_142fd49b0(struct s_142fd49b0_0 *a1, struct s_144fa06b0_0 *a2, void *a3);

#ifdef __cplusplus
}
#endif
