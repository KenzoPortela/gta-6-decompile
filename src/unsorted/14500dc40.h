#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14500dc40_0 s_14006bfa0_0
#define s_14500e5b0_0 s_14006bfa0_0
#define s_14500f500_0 s_14006bfa0_0
#define s_14500dc40_36 s_14014a8e0_1
#define s_14500dc40_39 s_14014a8e0_1
#define s_14500dc40_35 s_14014a8e0_2
#define s_14500f500_35 s_14014a8e0_2
#define s_14500dc40_34 s_144ec38c0_33
#define s_14500f500_34 s_144ec38c0_33
#define s_14500dc40_1 s_1400095e0_32
#define s_14500dc40_32 s_140001550_32
#define s_14500dc40_33 s_140003a10_33
#define s_14500dc40_37 s_1413a1de0_0
#define s_14500dc40_38 s_1401aded0_32
#define s_14500dc40_40 s_14001b020_1
#define s_14500dc40_41 s_140031d50_32
#define s_14500dc40_42 s_1400179c0_32
#define s_14500e4a0_2 s_140007b80_0
#define s_14500e5b0_32 s_14021f5d0_32
#define s_14500e5b0_33 s_14003eee0_32
#define s_14500e5b0_34 s_140049890_33
#define s_14500e5b0_35 s_140049890_34
#define s_14500e5b0_37 s_140070be0_0
#define s_14500e5b0_38 s_14021f5d0_32
#define s_14500e5b0_39 s_14003eee0_32
#define s_14500e5b0_40 s_140049890_33
#define s_14500e5b0_41 s_140049890_34
#define s_14500e5b0_43 s_140070be0_0
#define s_14500f500_32 s_140001550_32
#define s_14500f500_33 s_140003a10_33
#define s_14500f500_36 s_140003a10_33
#define s_14500f500_37 s_140003a10_33

struct s_14500e5b0_36 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14500e5b0_36) == 40, "");
struct s_14500e5b0_42 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14500e5b0_42) == 40, "");
#define s_14500f3c0_0 class_1463e2310

struct class_1463e2020;
struct s_14006bfa0_0;
struct s_1400095e0_32;
struct s_140007b80_0;
struct s_14006bfa0_0;
#define s_14500f3c0_0 class_1463e2310
struct class_1463e2310;
struct s_14006bfa0_0;

void sub_14500dc40(struct s_14500dc40_0 *a1, struct s_14500dc40_1 *a2);
void sub_14500e4a0(uint32_t a1, void *a2, struct s_14500e4a0_2 *a3);
void sub_14500e5b0(struct s_14500e5b0_0 *a1, uint8_t a2);
uint64_t sub_14500f3b0(void *a1);
int32_t sub_14500f3c0(struct s_14500f3c0_0 *a1);
uint64_t sub_14500f4d0(void *a1);
int32_t sub_14500f500(struct s_14500f500_0 *a1);

#ifdef __cplusplus
}
#endif
