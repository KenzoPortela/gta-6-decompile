#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c480d0_0 s_14148cf00_2
#define s_144c48130_1 s_1402422a0_32
#define s_144c48a00_32 s_144c48130_32
#define s_144c483e0_1 s_1402422a0_32
#define s_144c483e0_32 s_140101200_32
#define s_144c484a0_32 s_140101200_32
#define s_144c489e0_32 s_140183fc0_32

struct s_144c480d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[112];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c480d0_32) == 136, "");
struct s_144c48130_32 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[2];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c48130_32) == 80, "");
struct s_144c48240_32 {
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[1];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[2];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c48240_32) == 120, "");
#define s_144c48a00_0 class_1467076f0

struct class_1467076f0;
struct s_14148cf00_2;
struct s_1402422a0_32;
struct s_1402422a0_32;

int32_t sub_144c480d0(struct s_144c480d0_0 *a1);
void sub_144c48510(uint32_t a1, uint8_t a2);
void sub_144c485f0(uint32_t a1);
uint64_t sub_144c489e0(void *a1);

#ifdef __cplusplus
}
#endif
