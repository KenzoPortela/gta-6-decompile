#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14504fc60_0 s_1400016d0_33
#define s_14504fd40_0 s_1400016d0_33
#define s_14504eed0_0 s_1401958a0_0
#define s_14504f6b0_0 s_1401958a0_0
#define s_14504fdb0_0 s_1401958a0_0
#define s_14504f5d0_0 s_142551a20_0
#define s_14504f5d0_32 s_142551a20_32
#define s_14504eed0_34 s_1402c2360_34
#define s_14504eed0_35 s_141bbc260_32
#define s_14504f500_32 s_140f3df40_33
#define s_14504f550_32 s_1407ba8d0_32
#define s_14504f5a0_32 s_14003d350_38
#define s_14504f640_0 s_1404a5560_33
#define s_14504f6b0_32 s_140218480_32
#define s_14504fbd0_0 s_140303700_1
#define s_14504fdb0_1 s_14003d350_38
#define s_14504fdb0_32 s_14003d350_38
#define s_14504fdb0_33 s_14003d350_38
#define s_14504fdb0_34 s_1400019e0_34
#define s_14504fdb0_35 s_1400019e0_34
#define s_14504fdb0_36 s_1400019e0_34
#define s_14504fdb0_37 s_1400019e0_34
#define s_14504fdb0_38 s_1400019e0_34
#define s_14504fdb0_39 s_1400019e0_34

struct s_14504f7b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t f0x46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504f7b0_0) == 71, "");
struct s_14504f7b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint8_t f0x2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504f7b0_32) == 43, "");
struct s_14504fc60_32 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504fc60_32) == 4272, "");
struct s_14504fc60_33 {
    uint8_t _pad_0x0[3236];
    union { uint32_t f0xca4_32; float f0xca4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504fc60_33) == 3240, "");
struct s_14504fd60_32 {
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504fd60_32) == 1056, "");
#define s_14504eed0_32 class_1462e6510
#define s_14504eed0_33 class_146699e40

struct s_1401958a0_0;
struct s_142551a20_0;
struct s_1404a5560_33;
struct s_1401958a0_0;
struct s_14504f7b0_0;
struct s_140303700_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1401958a0_0;
struct s_14003d350_38;

void sub_14504eed0(struct s_14504eed0_0 *a1);
void sub_14504f4d0(struct s_14504f6b0_0 *a1, struct s_14504fdb0_1 *a2);
void *sub_14504f500(uint32_t a1);
void *sub_14504f550(uint32_t a1);
int32_t sub_14504f5a0(uint32_t a1, void *a2);
void sub_14504f5d0(struct s_14504f5d0_0 *a1);
void sub_14504f640(struct s_14504f640_0 *a1, uint64_t a2);
void sub_14504f6b0(struct s_14504f6b0_0 *a1);
void sub_14504f7b0(struct s_14504f7b0_0 *a1, struct s_14504fc60_0 *a2);
float sub_14504fbd0(struct s_14504fbd0_0 *a1, void *a2, void *a3);
float sub_14504fc60(struct s_14504fc60_0 *a1);
uint64_t sub_14504fd10(struct s_14504fd40_0 *a1);
uint64_t sub_14504fd40(struct s_14504fd40_0 *a1);
void *sub_14504fd60(uint32_t a1);
void sub_14504fdb0(struct s_14504fdb0_0 *a1, struct s_14504fdb0_1 *a2);

#ifdef __cplusplus
}
#endif
