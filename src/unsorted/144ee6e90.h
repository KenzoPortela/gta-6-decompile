#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ee7100_0 s_1400016d0_33
#define s_144ee72e0_0 s_1400016d0_33
#define s_144ee76b0_32 s_1400016d0_33
#define s_144ee73c0_0 s_144ee6e90_0
#define s_144ee6e90_32 s_140003340_34
#define s_144ee7100_32 s_140004330_32
#define s_144ee7160_32 s_140002320_36
#define s_144ee71a0_32 s_14000b5b0_33
#define s_144ee71e0_0 s_140b03b30_32
#define s_144ee7290_32 s_1401648f0_32
#define s_144ee7370_0 s_14005bce0_43
#define s_144ee7370_1 s_140014c20_0
#define s_144ee7370_2 s_140014c20_0
#define s_144ee7530_32 s_1401a1f00_32
#define s_144ee7530_33 s_1416fe600_0
#define s_144ee7640_0 s_140b03b70_32
#define s_144ee76b0_0 s_140b03bf0_32
#define s_144ee76b0_34 s_140019720_34
#define s_144ee76b0_35 s_14001b020_1

struct s_144ee6e90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1248];
    uint32_t f0x4f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ee6e90_0) == 1268, "");
#define s_144ee76b0_33 class_146628a10

#define s_144e40a00_0 class_14653e240
struct class_14653e240;
struct s_144ee6e90_0;
struct s_1400016d0_33;
struct s_140b03b30_32;
struct s_1400016d0_33;
struct s_14005bce0_43;
struct s_140014c20_0;
struct s_140014c20_0;
struct s_144ee6e90_0;
struct s_140b03b70_32;
struct s_140b03bf0_32;

void sub_144ee6e90(struct s_144ee6e90_0 *a1);
int8_t sub_144ee7100(struct s_144ee7100_0 *a1);
void *sub_144ee7140(uint16_t a1);
void *sub_144ee7160(uint16_t a1);
int32_t sub_144ee71a0(uint16_t a1);
void sub_144ee71e0(struct s_144ee71e0_0 *a1, uint32_t a2);
void sub_144ee7210(void);
int8_t sub_144ee7290(uint32_t a1);
int32_t sub_144ee72e0(struct s_144ee72e0_0 *a1);
uint128_t sub_144ee7370(struct s_144ee7370_0 *a1, struct s_144ee7370_1 *a2, struct s_144ee7370_2 *a3);
int8_t sub_144ee73c0(struct s_144ee73c0_0 *a1, void *a2, struct s_144e40a00_0 *a3);
uint64_t sub_144ee74d0(void *a1);
uint64_t sub_144ee7530(void *a1, void *a2, void *a3, void *a4);
void *sub_144ee7630(void);
void sub_144ee7640(struct s_144ee7640_0 *a1, uint32_t a2, void *a3, void *a4);
void sub_144ee76b0(struct s_144ee76b0_0 *a1, void *a2, float a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
