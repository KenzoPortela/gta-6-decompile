#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14572c700_33 s_1416cbe00_0
#define s_14572c7a0_33 s_1416cbe00_0
#define s_14572c840_33 s_1416cbe00_0
#define s_14572c8e0_33 s_1416cbe00_0
#define s_14572c980_33 s_1416cbe00_0
#define s_14572ca20_33 s_1416cbe00_0
#define s_14572cac0_33 s_1416cbe00_0
#define s_14572c550_0 s_14080eda0_49
#define s_14572c700_32 s_14003afa0_32
#define s_14572c7a0_32 s_14003afa0_32
#define s_14572c840_32 s_14003afa0_32
#define s_14572c8e0_32 s_14003afa0_32
#define s_14572c980_32 s_14003afa0_32
#define s_14572ca20_32 s_14003afa0_32
#define s_14572cac0_32 s_14003afa0_32
#define s_1410798d0_0 s_1407a94d0_0

struct s_14572c660_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[7];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[7];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[20];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[7];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint16_t f0xe0_16;
    uint8_t _pad_0xe2[2];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14572c660_0) == 232, "");

struct class_1465fd810;
struct s_1407a94d0_0;
struct s_141079be0_0;
struct s_141079dd0_0;
struct s_14080eda0_49;
struct s_14572c660_0;

int8_t sub_14572c4a0(void);
void sub_14572c4b0(void);
void sub_14572c520(struct s_14572c550_0 *a1);
void sub_14572c550(struct s_14572c550_0 *a1);
void sub_14572c5b0(struct s_141079dd0_0 *a1);
void sub_14572c5c0(struct s_1410798d0_0 *a1);
void sub_14572c5d0(struct s_141079be0_0 *a1);
void sub_14572c620(void *a1, struct class_1465fd810 *a2);
void sub_14572c630(struct class_1465fd810 *a1, uint64_t a2);
void sub_14572c640(struct class_1465fd810 *a1);
struct s_14572c660_0 *sub_14572c660(struct s_14572c660_0 *a1);
void sub_14572c700(void);
void sub_14572c7a0(void);
void sub_14572c840(void);
void sub_14572c8e0(void);
void sub_14572c980(void);
void sub_14572ca20(void);
void sub_14572cac0(void);

#ifdef __cplusplus
}
#endif
