#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446aa540_0 s_1446aa410_0
#define s_1446aa7c0_0 s_1446aa410_0
#define s_1446ab330_0 s_1446aa410_0
#define s_1446ab350_0 s_1446aa410_0
#define s_1446ab3c0_0 s_1446aa410_0
#define s_1446ab690_0 s_1446aa410_0
#define s_1446aba50_0 s_1446aa410_0
#define s_1446aa6a0_2 s_140001550_33
#define s_1446aa7c0_32 s_14000b0e0_35
#define s_1446aa7c0_33 s_140050480_35
#define s_1446aa7c0_34 s_14000b0e0_35
#define s_1446aa7c0_35 s_14000b0e0_35
#define s_1446aa7c0_36 s_141273c70_39
#define s_1446aada0_32 s_140f58280_34
#define s_1446aade0_0 s_1400c0460_34
#define s_1446aade0_32 s_140164480_33
#define s_1446aade0_33 s_14057eb70_54
#define s_1446aade0_34 s_1400065c0_32
#define s_1446aade0_35 s_14000b0e0_35
#define s_1446aade0_36 s_140001830_35
#define s_1446ab270_32 s_14000b0e0_35
#define s_1446ab3c0_32 s_14000b0e0_35
#define s_1446ab3c0_33 s_14000b0e0_35
#define s_1446ab690_32 s_1402af490_32
#define s_1446ab690_33 s_14000b0e0_35
#define s_1446ab690_34 s_141273c70_39

struct s_1446aa760_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446aa760_0) == 100, "");

struct s_1446aa410_0;
struct s_140001550_33;
struct s_1446aa760_0;
struct s_1446aa410_0;
struct s_1400c0460_34;
struct s_1446aa410_0;
struct s_1446aa410_0;
struct s_1446aa410_0;
struct s_1446aa410_0;
struct s_1446aa410_0;

int8_t sub_1446aa470(void *a1, void *a2, void *a3, float a4);
uint64_t sub_1446aa540(struct s_1446aa540_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7);
uint64_t sub_1446aa6a0(void *a1, void *a2, struct s_1446aa6a0_2 *a3, float a4);
uint64_t sub_1446aa760(struct s_1446aa760_0 *a1, void *a2, void *a3, void *a4);
void sub_1446aa7c0(struct s_1446aa7c0_0 *a1, void *a2);
int8_t sub_1446aada0(void *a1);
void sub_1446aade0(struct s_1446aade0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6);
int8_t sub_1446ab270(struct s_1446aa760_0 *a1, void *a2, void *a3, void *a4);
void sub_1446ab330(struct s_1446ab330_0 *a1);
float sub_1446ab350(struct s_1446ab350_0 *a1, void *a2, void *a3);
int8_t sub_1446ab370(float a1, void *a2, void *a3, void *a4);
void sub_1446ab3c0(struct s_1446ab3c0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_1446ab690(struct s_1446ab690_0 *a1, void *a2, void *a3);
void sub_1446aba50(struct s_1446aba50_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
