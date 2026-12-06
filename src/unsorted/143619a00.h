#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143619a00_32 s_140019090_34
#define s_143619ad0_0 s_140005030_32
#define s_143619cd0_32 s_1401648f0_34
#define s_143619d20_33 s_143619d20_32
#define s_143619ed0_1 s_1401ec2b0_35

struct s_143619cd0_0 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[81];
    uint8_t f0xe1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143619cd0_0) == 226, "");
struct s_143619d20_0 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[224];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143619d20_0) == 376, "");
struct s_143619d20_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[12];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143619d20_32) == 120, "");
#define s_143619b00_0 class_14647a890
#define s_143619c90_0 class_14647a890
#define s_143619ed0_0 class_14647a910
#define s_143619b00_32 class_146628a10

struct class_14647a810;
struct class_14647a890;
#define s_140e534f0_0 class_14647a910
struct class_14647a910;
struct s_140005030_32;
#define s_143619b00_0 class_14647a890
struct class_14647a890;
#define s_143619c90_0 class_14647a890
struct class_14647a890;
struct s_143619cd0_0;
struct s_143619d20_0;
#define s_143619ed0_0 class_14647a910
struct class_14647a910;
struct s_1401ec2b0_35;

void sub_143619ad0(struct s_143619ad0_0 *a1);
uint64_t sub_143619b00(struct s_143619b00_0 *a1, uint32_t a2);
uint64_t sub_143619c90(struct s_143619c90_0 *a1, uint32_t a2);
int8_t sub_143619cd0(struct s_143619cd0_0 *a1);
uint64_t sub_143619d20(struct s_143619d20_0 *a1, uint32_t a2);
int8_t sub_143619ed0(struct s_143619ed0_0 *a1, struct s_143619ed0_1 *a2);
int32_t sub_14361a010(struct s_140e534f0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
