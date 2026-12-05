#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c7ff70_32 s_1400016d0_33
#define s_143c7ff70_52 s_1400016d0_33
#define s_143c7ff70_55 s_1400016d0_33
#define s_143c81120_35 s_1402ee3f0_37
#define s_143c7ff70_0 s_1403c9470_0
#define s_143c7ff70_34 s_140183fc0_32
#define s_143c7ff70_35 s_14001b020_1
#define s_143c7ff70_36 s_14003d620_32
#define s_143c7ff70_37 s_140014c20_0
#define s_143c7ff70_39 s_14001a900_38
#define s_143c7ff70_41 s_140001440_32
#define s_143c7ff70_44 s_140057c80_38
#define s_143c7ff70_45 s_1400044d0_32
#define s_143c7ff70_46 s_1400044d0_32
#define s_143c7ff70_47 s_14004af20_35
#define s_143c7ff70_49 s_140001440_32
#define s_143c7ff70_53 s_140183fc0_32
#define s_143c7ff70_54 s_14094fe60_32
#define s_143c7ff70_56 s_140316980_32
#define s_143c7ff70_57 s_14094fe60_32
#define s_143c7ff70_58 s_140096f50_45
#define s_143c7ff70_59 s_140057c80_38
#define s_143c7ff70_61 s_14023e6f0_38
#define s_143c810d0_1 s_1403b6c00_1
#define s_143c81120_0 s_140001440_32
#define s_143c81120_34 s_14003d350_38
#define s_144d9e2f0_0 s_1400525e0_35

struct s_143c7ff70_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[152];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[48];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7ff70_33) == 232, "");
struct s_143c7ff70_38 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7ff70_38) == 80, "");
struct s_143c7ff70_40 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7ff70_40) == 64, "");
struct s_143c7ff70_42 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[56];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7ff70_42) == 192, "");
struct s_143c7ff70_48 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7ff70_48) == 64, "");
struct s_143c7ff70_50 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[100];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7ff70_50) == 168, "");
struct s_143c7ff70_60 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7ff70_60) == 24, "");
struct s_143c81120_32 {
    uint8_t _pad_0x0[1440];
    uint64_t f0x5a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c81120_32) == 1448, "");
struct s_143c81120_33 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[1382];
    uint64_t f0x578_64;
    uint8_t _pad_0x580[872];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c81120_33) == 2288, "");
#define s_143c7ff70_51 class_14651e490
#define s_143c7ff70_43 class_146699e40

struct s_1403c9470_0;
struct s_1403b6c00_1;
struct s_140001440_32;
struct s_1400525e0_35;

int32_t sub_143c7ff70(struct s_143c7ff70_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3);
void sub_143c810d0(struct s_143c7ff70_0 *a1, struct s_143c810d0_1 *a2);
void *sub_143c81120(struct s_143c81120_0 *a1, uint64_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
