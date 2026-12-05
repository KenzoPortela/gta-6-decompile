#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14580cd40_0 s_140a584c0_0
#define s_14580cd40_34 s_140055dd0_32

struct s_14580cd40_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[28];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[24];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[108];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[76];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14580cd40_32) == 333, "");
struct s_14580cd40_33 {
    uint8_t _pad_0x0[292];
    uint64_t f0x124_64;
    uint64_t f0x12c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14580cd40_33) == 308, "");
struct s_14580cd40_35 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[76];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14580cd40_35) == 333, "");

struct s_140a584c0_0;

uint64_t sub_14580cd40(struct s_14580cd40_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
