#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14458bae0_32 s_140285ff0_33
#define s_14458b820_0 s_140eb6670_0
#define s_14458bae0_0 s_140eb6670_0
#define s_14458bf70_0 s_140eb6670_0
#define s_14458bf70_32 s_140eb6670_34
#define s_14458b820_1 s_140007b80_0
#define s_14458ba30_32 s_140007b80_0
#define s_14458be90_0 s_1405d8710_2
#define s_14458bf70_2 s_140303700_1

struct s_14458ba30_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14458ba30_0) == 64, "");
struct s_14458bf70_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[4];
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14458bf70_3) == 16, "");
#define s_14458b820_32 class_146568df0

struct s_140eb6670_0;
struct s_140007b80_0;
struct s_14458ba30_0;
struct s_140eb6670_0;
struct s_1405d8710_2;
struct s_140eb6670_0;
struct s_140303700_1;
struct s_14458bf70_3;

extern const uint8_t g_146632c90[];
extern const uint8_t g_146632c92[];

int32_t sub_14458b820(struct s_14458b820_0 *a1, struct s_14458b820_1 *a2, struct s_14458bf70_3 *a3, uint32_t a4, uint32_t a5, uint32_t a6);
uint64_t sub_14458ba30(struct s_14458ba30_0 *a1, void *a2);
int32_t sub_14458ba70(float a1, uint32_t a2, uint32_t a3, int32_t a4, uint64_t a5);
void sub_14458bae0(struct s_14458bae0_0 *a1);
float sub_14458be90(struct s_14458be90_0 *a1, uint128_t a2);
void sub_14458bee0(void);
int32_t sub_14458bf10(uint16_t a1, uint32_t a2);
int32_t sub_14458bf70(struct s_14458bf70_0 *a1, float a2, struct s_14458bf70_2 *a3, struct s_14458bf70_3 *a4, uint32_t a5);
float sub_14458c290(uint128_t a1);

#ifdef __cplusplus
}
#endif
