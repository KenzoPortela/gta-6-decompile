#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458f8b40_0 s_141c103f0_0
#define s_1458f8f10_0 s_141c103f0_0
#define s_1458f8fd0_0 s_141c103f0_0
#define s_1458f9070_0 s_141c103f0_0
#define s_1458f9110_0 s_141c103f0_0
#define s_1458f91d0_0 s_141c103f0_0
#define s_1458f92c0_0 s_141c103f0_0
#define s_1458f93b0_0 s_141c103f0_0
#define s_1458f92c0_32 s_141c103f0_37
#define s_1458f8a60_0 s_140be6a90_32
#define s_1458f8a90_32 s_1401d36d0_35
#define s_1458f8b40_33 s_140014650_34
#define s_1458f8b40_34 s_140014650_34
#define s_1458f8b40_35 s_140014650_34
#define s_1458f8b40_36 s_140014650_34
#define s_1458f8b40_37 s_140057c80_38
#define s_1458f8b40_38 s_140057c80_38
#define s_1458f8fd0_33 s_140014650_34
#define s_1458f9070_33 s_140014650_34
#define s_1458f9110_33 s_140014650_34
#define s_1458f91d0_33 s_140014650_34
#define s_1458f92c0_33 s_140196dd0_0
#define s_1458f92c0_35 s_140014650_34
#define s_1458f93b0_33 s_140057c80_38
#define s_1458f93b0_34 s_140014650_34
#define s_1458f93b0_35 s_140014650_34
#define s_140e58080_0 s_140005a50_0

struct s_1458f8a90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[352];
    union { uint32_t f0x188_32; float f0x188_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f8a90_0) == 396, "");
#define s_1458f8b40_32 class_14655f2f0
#define s_1458f8fd0_32 class_14655f2f0
#define s_1458f9070_32 class_14655f2f0
#define s_1458f9110_32 class_14655f2f0
#define s_1458f91d0_32 class_14655f2f0
#define s_1458f92c0_34 class_14655f2f0
#define s_1458f93b0_32 class_14655f2f0

struct class_14655f2f0;
struct s_140005a50_0;
struct s_140be6a90_32;
struct s_1458f8a90_0;
struct s_141c103f0_0;
struct s_141c103f0_0;
struct s_141c103f0_0;
struct s_141c103f0_0;
struct s_141c103f0_0;
struct s_141c103f0_0;
struct s_141c103f0_0;
struct s_141c103f0_0;

void sub_1458f8a60(struct s_1458f8a60_0 *a1);
float sub_1458f8a90(struct s_1458f8a90_0 *a1);
float sub_1458f8ae0(uint16_t a1);
void sub_1458f8b40(struct s_1458f8b40_0 *a1);
void sub_1458f8f10(struct s_1458f8f10_0 *a1);
void sub_1458f8f60(struct s_140e58080_0 *a1, struct class_14655f2f0 *a2, float a3, float a4);
void sub_1458f8fd0(struct s_1458f8fd0_0 *a1);
void sub_1458f9070(struct s_1458f9070_0 *a1);
void sub_1458f9110(struct s_1458f9110_0 *a1);
float sub_1458f91d0(struct s_1458f91d0_0 *a1);
void sub_1458f92c0(struct s_1458f92c0_0 *a1);
uint64_t sub_1458f93b0(struct s_1458f93b0_0 *a1);

#ifdef __cplusplus
}
#endif
