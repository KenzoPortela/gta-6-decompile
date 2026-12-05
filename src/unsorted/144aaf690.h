#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aaf690_33 s_140531b60_38
#define s_144ab0f00_33 s_140531b60_38
#define s_144aaf920_35 s_14079a8e0_32
#define s_144aafc20_36 s_14079a8e0_32
#define s_144aaff30_33 s_14079a8e0_32
#define s_144ab00a0_43 s_14079a8e0_32
#define s_144ab04a0_34 s_14079a8e0_32
#define s_144ab0620_33 s_14079a8e0_32
#define s_144ab0790_33 s_14079a8e0_32
#define s_144aaf690_32 s_140049890_33
#define s_144aaf690_34 s_14014bac0_33
#define s_144aaf690_35 s_140003ab0_36
#define s_144aaf800_0 s_1400f8e20_33
#define s_144aaf800_32 s_140049890_33
#define s_144aaf800_33 s_1404a1f50_33
#define s_144aaf800_34 s_140072420_39
#define s_144aaf920_32 s_140049890_33
#define s_144aaf920_33 s_14179c420_33
#define s_144aaf920_34 s_14003aff0_32
#define s_144aafc20_32 s_140049890_33
#define s_144aafc20_33 s_140d8c020_33
#define s_144aafc20_34 s_1400856c0_33
#define s_144aafc20_35 s_14003aff0_32
#define s_144aaff30_0 s_140007b80_0
#define s_144aaff30_32 s_140001440_32
#define s_144ab00a0_0 s_140007b80_0
#define s_144ab00a0_32 s_140001440_32
#define s_144ab00a0_33 s_14023e6f0_38
#define s_144ab00a0_34 s_140049890_33
#define s_144ab00a0_36 s_1400095e0_32
#define s_144ab00a0_38 s_14014ede0_38
#define s_144ab00a0_39 s_140271470_45
#define s_144ab00a0_41 s_14014ede0_38
#define s_144ab00a0_42 s_14003aff0_32
#define s_144ab04a0_0 s_140007b80_0
#define s_144ab04a0_32 s_140001440_32
#define s_144ab04a0_33 s_14021f5d0_32
#define s_144ab04a0_35 s_14003aff0_32
#define s_144ab0620_0 s_140007b80_0
#define s_144ab0620_32 s_140001440_32
#define s_144ab0790_0 s_140007b80_0
#define s_144ab0790_2 s_14020a340_34
#define s_144ab0790_32 s_140001440_32
#define s_144ab0790_34 s_14003aff0_32
#define s_144ab0a20_32 s_140049890_33
#define s_144ab0a20_34 s_140c272f0_34
#define s_144ab0db0_1 s_14020a340_34
#define s_144ab0f00_32 s_140049890_33
#define s_144ab0f00_34 s_14003aff0_32
#define s_1424e88a0_0 s_1401b6170_1

struct s_144ab00a0_35 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[40];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab00a0_35) == 88, "");
struct s_144ab00a0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab00a0_37) == 24, "");
struct s_144ab00a0_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab00a0_40) == 24, "");
#define s_144ab0a20_33 class_1463e2310

struct s_1401b6170_1;
struct s_1400f8e20_33;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_14020a340_34;
struct s_14020a340_34;

int8_t sub_144aaf690(uint32_t a1, void *a2);
void sub_144aaf800(struct s_144aaf800_0 *a1, uint32_t a2);
void sub_144aaf900(uint64_t a1);
void sub_144aaf910(struct s_1424e88a0_0 *a1, uint64_t a2, uint32_t a3);
void sub_144aaf920(uint64_t a1, void *a2);
void sub_144aafc20(uint64_t a1, uint64_t a2);
void sub_144aaff30(struct s_144aaff30_0 *a1, void *a2);
int32_t sub_144ab00a0(struct s_144ab00a0_0 *a1, uint64_t a2);
uint64_t sub_144ab04a0(struct s_144ab04a0_0 *a1, void *a2);
void sub_144ab0620(struct s_144ab0620_0 *a1, uint32_t a2, void *a3);
void sub_144ab0790(struct s_144ab0790_0 *a1, uint32_t a2, struct s_144ab0790_2 *a3, void *a4);
int32_t sub_144ab0a20(uint32_t a1, uint64_t a2);
int32_t sub_144ab0db0(uint32_t a1, struct s_144ab0db0_1 *a2);
int8_t sub_144ab0f00(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
