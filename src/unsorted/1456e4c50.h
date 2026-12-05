#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456e4e30_0 s_140107cf0_0
#define s_1456e5220_0 s_140140f80_32
#define s_1456e5070_0 s_1409ce280_0
#define s_1456e4fb0_0 s_1409cf210_0
#define s_1456e5140_0 s_1409cf5e0_0
#define s_1456e4e50_32 s_1425cbd20_2
#define s_1456e4c60_33 s_141dbd6e0_32
#define s_1456e4c60_34 s_141dbd6e0_33
#define s_1456e4fb0_32 s_14011cb40_33
#define s_1456e5010_1 s_141621ae0_3
#define s_140136670_0 s_140136120_0
#define s_140136670_1 s_140136120_0
#define s_1409cf5e0_0 s_140003fc0_0

struct s_1456e4c60_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e4c60_32) == 56, "");
struct s_1456e4c60_35 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e4c60_35) == 56, "");

struct s_140136120_0;
struct s_140136120_0;
struct s_1409cd730_0;
struct s_140107cf0_0;
struct s_1409cf210_0;
struct s_141621ae0_3;
struct s_1409ce280_0;
struct s_140003fc0_0;
struct s_140140f80_32;

void class_146202ad0__vf1(uint64_t a1, void *a2);
int32_t sub_1456e4c60(void *a1);
void sub_1456e4e30(struct s_1456e4e30_0 *a1);
void sub_1456e4e50(struct s_1409cd730_0 *a1, void *a2, uint64_t a3);
void *sub_1456e4fb0(struct s_1456e4fb0_0 *a1, void *a2);
int8_t sub_1456e5010(void *a1, struct s_1456e5010_1 *a2);
struct s_140136670_0 *sub_1456e5070(struct s_1456e5070_0 *a1, struct s_140136670_0 *a2, struct s_140136670_1 *a3);
void *sub_1456e5140(struct s_1456e5140_0 *a1, void *a2, void *a3);
void sub_1456e5220(struct s_1456e5220_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
