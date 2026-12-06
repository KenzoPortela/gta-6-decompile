#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14191d9b0_0 s_1400016d0_33
#define s_14191da80_0 s_1400016d0_33
#define s_14191e6a0_0 s_1400016d0_33
#define s_14191d850_0 s_14128f0b0_0
#define s_14191d850_32 s_1400b8f40_32
#define s_14191d850_33 s_140001440_34
#define s_14191d9b0_32 s_14121c790_16
#define s_14191df50_0 s_14191db80_0
#define s_14191db80_1 s_140003340_34
#define s_14191db80_3 s_140001830_35
#define s_14191db80_32 s_1400019e0_34
#define s_14191dc70_0 s_140b24710_0
#define s_14191dc70_32 s_1400095a0_32
#define s_14191dc70_33 s_140001440_34
#define s_14191dc70_34 s_1400019e0_34
#define s_14191df50_2 s_1414fcaa0_32
#define s_14191df50_33 s_1400cf4b0_33
#define s_14191df50_36 s_14002cd70_41
#define s_14191df50_37 s_140007210_32
#define s_14191df50_38 s_140007210_32
#define s_14191e6a0_34 s_140003a10_33
#define s_1437fe840_2 s_14033f050_33
#define s_14033f050_33 s_14003be70_32
#define s_1450caf90_0 s_1400016d0_33

struct s_14191da80_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191da80_32) == 40, "");
struct s_14191db80_0 {
    uint8_t _pad_0x0[3168];
    uint8_t f0xc60_8;
    uint8_t _pad_0xc61[191];
    uint64_t f0xd20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191db80_0) == 3368, "");
struct s_14191dc70_2 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[63];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191dc70_2) == 84, "");
struct s_14191dc70_3 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191dc70_3) == 40, "");
struct s_14191df50_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191df50_35) == 16, "");
struct s_14191df50_39 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191df50_39) == 1096, "");
struct s_14191df50_40 {
    uint8_t _pad_0x0[1232];
    uint64_t f0x4d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191df50_40) == 1240, "");
struct s_14191e6a0_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191e6a0_32) == 96, "");
struct s_14191e6a0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4995];
    uint8_t f0x138b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191e6a0_33) == 5004, "");
struct s_14191e6a0_35 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191e6a0_35) == 84, "");
struct s_14191e6a0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[320];
            uint8_t f0x140_8;
            uint8_t f0x141_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[320];
            uint16_t f0x140_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191e6a0_36) == 322, "");
#define s_14191dc70_1 class_1462e6510
#define s_14191df50_32 class_1462e6510
#define s_14191df50_34 class_1465e3e30
#define s_14191da10_0 class_1466e2430

struct s_14128f0b0_0;
struct s_1400016d0_33;
#define s_14191da10_0 class_1466e2430
struct class_1466e2430;
struct s_1400016d0_33;
struct s_14191db80_0;
struct s_140003340_34;
struct s_140001830_35;
struct s_140b24710_0;
#define s_14191dc70_1 class_1462e6510
struct class_1462e6510;
struct s_14191dc70_2;
struct s_14191dc70_3;
struct s_14191db80_0;
struct s_1414fcaa0_32;
struct s_1400016d0_33;
struct s_14003be70_32;
struct s_1400016d0_33;

void sub_14191d850(struct s_14191d850_0 *a1, struct s_14191d9b0_0 *a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
uint64_t sub_14191d9b0(struct s_14191d9b0_0 *a1, uint128_t a2, uint32_t a3);
uint64_t sub_14191da10(struct s_14191da10_0 *a1, uint64_t a2, uint128_t a3, uint64_t a4);
void sub_14191da80(struct s_14191da80_0 *a1, uint64_t a2, struct s_14191db80_3 *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_14191db80(struct s_14191db80_0 *a1, struct s_14191db80_1 *a2, uint64_t a3, struct s_14191db80_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t sub_14191dc70(struct s_14191dc70_0 *a1, struct s_14191dc70_1 *a2, struct s_14191dc70_2 *a3, struct s_14191dc70_3 *a4, uint64_t a5, uint64_t a6);
void sub_14191df50(struct s_14191df50_0 *a1, uint32_t a2, struct s_14191df50_2 *a3);
void sub_14191e6a0(struct s_14191e6a0_0 *a1, struct s_1450caf90_0 *a2, struct s_1437fe840_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
