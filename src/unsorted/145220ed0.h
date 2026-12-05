#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145220ed0_35 s_14002cd70_0
#define s_145221330_33 s_14002cd70_0
#define s_145221330_34 s_14002fc40_0
#define s_145221720_0 s_14002fc40_0
#define s_145221810_0 s_14002fc40_0
#define s_145221ad0_0 s_14002fc40_0
#define s_145221330_32 s_1400643a0_34
#define s_145221260_32 s_1401dfa60_32
#define s_1452212a0_0 s_1401dfa60_32
#define s_145220ed0_33 s_140003340_34
#define s_145220ed0_34 s_1400095a0_32
#define s_1452216f0_1 s_140030e90_1
#define s_145221720_1 s_14004ef80_32
#define s_145221810_1 s_140030e90_1
#define s_14026db50_1 s_14002cd70_0
#define s_140374e20_1 s_14002cd70_0

struct s_145220ed0_32 {
    uint8_t _pad_0x0[3256];
    uint64_t f0xcb8_64;
    uint32_t f0xcc0_32;
    uint8_t _pad_0xcc4[4];
    uint32_t f0xcc8_32;
    uint8_t _pad_0xccc[396];
    union { uint32_t f0xe58_32; float f0xe58_f32; };
    uint8_t _pad_0xe5c[4];
    union { uint32_t f0xe60_32; float f0xe60_f32; };
    union { uint32_t f0xe64_32; float f0xe64_f32; };
    union { uint32_t f0xe68_32; float f0xe68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145220ed0_32) == 3692, "");
struct s_145221330_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2128];
    uint64_t f0x860_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145221330_0) == 2152, "");
#define s_1452216f0_0 class_14653d9f0

struct class_1461f7650;
struct class_1462f7170;
struct class_146528920;
struct class_146535450;
struct s_14002cd70_0;
struct s_14002cd70_0;
struct s_1401dfa60_32;
struct s_145221330_0;
#define s_1452216f0_0 class_14653d9f0
struct class_14653d9f0;
struct s_140030e90_1;
struct s_14002fc40_0;
struct s_14004ef80_32;
struct s_14002fc40_0;
struct s_140030e90_1;
struct s_14002fc40_0;

void class_1461f7650__vf103(struct class_1461f7650 *self, struct s_140374e20_1 *a2);
void sub_1452212a0(struct s_1452212a0_0 *a1);
void class_1462f7170__vf103(struct class_1462f7170 *self, struct s_140374e20_1 *a2, uint64_t a3);
void sub_145221330(struct s_145221330_0 *a1, struct s_140374e20_1 *a2, uint64_t a3);
uint64_t sub_1452216f0(struct s_1452216f0_0 *a1, struct s_1452216f0_1 *a2);
float sub_145221720(struct s_145221720_0 *a1, struct s_145221720_1 *a2);
int8_t sub_145221810(struct s_145221810_0 *a1, struct s_145221810_1 *a2, void *a3);
int8_t sub_145221ad0(struct s_145221ad0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
