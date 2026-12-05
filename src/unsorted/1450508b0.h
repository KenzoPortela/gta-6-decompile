#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450508b0_0 s_140196dc0_0
#define s_145050bc0_0 s_140196dc0_0
#define s_145050e90_0 s_140196dc0_0
#define s_145051130_0 s_140196dc0_0
#define s_1450514a0_0 s_140196dc0_0
#define s_145051610_0 s_140196dc0_0
#define s_145050bc0_32 s_140001440_34

struct s_145050bc0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint8_t _pad_0x34[12];
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t f0x45_8;
            uint8_t _pad_0x46[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[69];
            uint16_t f0x45_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145050bc0_1) == 71, "");

struct s_140196dc0_0;
struct s_140196dc0_0;
struct s_145050bc0_1;
struct s_140196dc0_0;
struct s_140196dc0_0;
struct s_140196dc0_0;
struct s_140196dc0_0;

uint64_t sub_1450508b0(struct s_1450508b0_0 *a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint32_t a7);
void sub_145050bc0(struct s_145050bc0_0 *a1, struct s_145050bc0_1 *a2, int32_t a3, uint32_t a4);
uint128_t sub_145050e50(void *a1, void *a2, void *a3, void *a4);
int32_t sub_145050e90(struct s_145050e90_0 *a1, uint32_t a2, float a3, void *a4, uint8_t a5);
void sub_145051130(struct s_145051130_0 *a1, void *a2, uint64_t a3, uint64_t a4);
void sub_1450514a0(struct s_1450514a0_0 *a1, uint64_t a2, uint16_t a3);
void sub_145051560(void *a1, uint32_t a2, uint32_t a3);
void sub_145051580(void *a1, uint32_t a2, uint32_t a3);
void sub_1450515a0(void *a1, uint32_t a2, uint32_t a3);
void sub_1450515c0(void *a1, void *a2, uint16_t a3, uint16_t a4);
void sub_145051610(struct s_145051610_0 *a1, uint64_t a2, uint64_t a3);
void sub_1450516d0(void *a1, uint32_t a2, uint32_t a3);
void sub_145051700(void *a1, uint32_t a2, uint32_t a3);
void sub_145051730(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
