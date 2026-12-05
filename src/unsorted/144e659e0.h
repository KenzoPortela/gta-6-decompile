#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e659e0_34 s_14003ef50_0
#define s_144e65df0_0 s_14003ef50_0
#define s_144e663d0_0 s_14003ef50_0
#define s_144e659e0_0 s_1400485b0_0
#define s_144e65ed0_0 s_1400485b0_0
#define s_144e65f60_0 s_1400485b0_0
#define s_144e66040_0 s_1400485b0_0
#define s_144e66100_0 s_1400485b0_0
#define s_144e65fc0_0 s_1401767c0_0
#define s_144e660a0_0 s_140176800_0
#define s_144e659e0_32 s_14021f800_32
#define s_144e65ed0_32 s_14021f800_32
#define s_144e65f60_32 s_14021f800_32
#define s_144e66040_32 s_14021f800_32
#define s_144e66100_32 s_14021f800_32
#define s_144e66220_0 s_14021f800_32
#define s_144e659e0_33 s_14021f800_35
#define s_144e659e0_35 s_14021fd30_32
#define s_144e664e0_1 s_1404be3f0_0
#define s_144e65ce0_32 s_140005030_32
#define s_144e65df0_32 s_140001440_34
#define s_144e65df0_33 s_140002320_36
#define s_144e660a0_1 s_140198950_1
#define s_144e66100_33 s_140168500_37
#define s_144e663d0_32 s_140001440_34
#define s_144e663d0_33 s_140001440_34
#define s_144e66540_0 s_14031c590_0

struct s_144e65ce0_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint8_t _pad_0x72[38];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[4];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e65ce0_0) == 176, "");
struct s_144e662d0_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[74];
    uint16_t f0xac_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e662d0_0) == 174, "");
struct s_144e662d0_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint16_t f0x8_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e662d0_2) == 10, "");

struct s_1400485b0_0;
struct s_144e65ce0_0;
struct s_14003ef50_0;
struct s_1400485b0_0;
struct s_1400485b0_0;
struct s_1401767c0_0;
struct s_1400485b0_0;
struct s_140176800_0;
struct s_140198950_1;
struct s_1400485b0_0;
struct s_14021f800_32;
struct s_144e662d0_0;
struct s_144e662d0_2;
struct s_14003ef50_0;
struct s_1404be3f0_0;
struct s_14031c590_0;

uint64_t sub_144e659e0(struct s_144e659e0_0 *a1, uint32_t a2, uint16_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8);
int32_t sub_144e65ca0(void *a1, uint32_t a2);
int32_t sub_144e65ce0(struct s_144e65ce0_0 *a1, uint32_t a2);
void *sub_144e65df0(struct s_144e65df0_0 *a1, uint32_t a2);
int8_t sub_144e65ed0(struct s_144e65ed0_0 *a1, uint64_t a2);
int32_t sub_144e65f60(struct s_144e65f60_0 *a1);
int8_t sub_144e65fc0(struct s_144e65fc0_0 *a1, uint32_t a2, void *a3);
int32_t sub_144e66040(struct s_144e66040_0 *a1);
void sub_144e660a0(struct s_144e660a0_0 *a1, struct s_144e660a0_1 *a2);
uint128_t sub_144e66100(struct s_144e66100_0 *a1);
int32_t sub_144e66200(struct s_144e66220_0 *a1);
uint64_t sub_144e66210(struct s_144e663d0_0 *a1, uint32_t a2);
int32_t sub_144e66220(struct s_144e66220_0 *a1);
int32_t sub_144e66270(uint32_t a1);
int32_t sub_144e66290(uint32_t a1, struct s_144e662d0_2 *a2);
int8_t sub_144e662d0(struct s_144e662d0_0 *a1, uint32_t a2, struct s_144e662d0_2 *a3);
void *sub_144e663d0(struct s_144e663d0_0 *a1, uint32_t a2);
void *sub_144e664e0(uint32_t a1, struct s_144e664e0_1 *a2, void *a3);
void *sub_144e66540(struct s_144e66540_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
