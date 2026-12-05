#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14512b0e0_0 s_14005c4d0_0
#define s_14512b0e0_32 s_14005c4d0_32
#define s_14512b0e0_3 s_14005c700_36
#define s_14512b0e0_40 s_14005c700_37
#define s_14512c030_0 s_14026b0d0_0
#define s_14512b0e0_1 s_1402a1900_1
#define s_14512b0e0_2 s_1402a1900_1
#define s_14512bec0_3 s_1402a1900_1
#define s_14512b0e0_41 s_1420717d0_42
#define s_14512b0e0_33 s_1401a1ca0_37
#define s_14512b0e0_34 s_140003c30_33
#define s_14512b0e0_36 s_140003c30_33
#define s_14512b0e0_37 s_1403f9cf0_33
#define s_14512b0e0_38 s_140d81580_33
#define s_14512b0e0_39 s_140037f30_1
#define s_14512bec0_0 s_140c0f3e0_32
#define s_14512bec0_32 s_14231a490_39

struct s_14512b0e0_35 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[10];
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14512b0e0_35) == 39, "");

struct s_14005c4d0_0;
struct s_1402a1900_1;
struct s_1402a1900_1;
struct s_14005c700_36;
struct s_140c0f3e0_32;
struct s_1402a1900_1;
struct s_14026b0d0_0;

extern const uint8_t g_146176a18[];
extern const uint8_t g_1465261d0[];

void sub_14512b0e0(struct s_14512b0e0_0 *a1, struct s_14512b0e0_1 *a2, struct s_14512b0e0_2 *a3, struct s_14512b0e0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14);
float sub_14512bec0(struct s_14512bec0_0 *a1, void *a2, void *a3, struct s_14512bec0_3 *a4);
uint64_t sub_14512c030(struct s_14512c030_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
