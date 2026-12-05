#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450a50e0_33 s_140104bc0_38
#define s_1450a4da0_0 s_14026f7a0_0
#define s_1450a4f90_1 s_14026f7a0_0
#define s_1450a50e0_0 s_14026f7a0_0
#define s_1450a50e0_32 s_14026f7a0_32
#define s_1450a4da0_2 s_140005030_32
#define s_1450a4da0_32 s_140291340_34
#define s_1450a4f10_0 s_1404e1ec0_0
#define s_1450a4f30_0 s_140008a30_3
#define s_1450a5440_32 s_140001550_32
#define s_1450a5440_33 s_140001550_33
#define s_1450a5440_34 s_14003bf10_33

struct s_1450a5440_0 {
    uint8_t _pad_0x0[2752];
    uint32_t f0xac0_32;
    uint8_t _pad_0xac4[60];
    union { uint32_t f0xb00_32; float f0xb00_f32; };
    uint8_t _pad_0xb04[1668];
    uint64_t f0x1188_64;
    uint8_t f0x1190_8;
    uint8_t _pad_0x1191[7];
    uint64_t f0x1198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a5440_0) == 4512, "");

struct s_1401e9d80_0;
struct s_14026f7a0_0;
struct s_140005030_32;
struct s_1404e1ec0_0;
struct s_140008a30_3;
struct s_14026f7a0_0;
struct s_14026f7a0_0;
struct s_1450a5440_0;

void sub_1450a4da0(struct s_1450a4da0_0 *a1, int32_t a2, struct s_1450a4da0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7);
uint128_t sub_1450a4f10(struct s_1450a4f10_0 *a1, void *a2, float a3);
float sub_1450a4f30(struct s_1450a4f30_0 *a1, void *a2, void *a3, float a4, uint32_t a5);
void sub_1450a4f90(void *a1, struct s_1450a4f90_1 *a2, int32_t a3);
uint128_t sub_1450a5020(void *a1, void *a2);
void sub_1450a50e0(struct s_1450a50e0_0 *a1, struct s_1401e9d80_0 *a2, int32_t a3, void *a4, uint32_t a5);
void sub_1450a5220(struct s_1401e9d80_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
void sub_1450a5440(struct s_1450a5440_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
