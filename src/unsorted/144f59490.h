#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f59490_0 s_140be15c0_0
#define s_144f59490_1 s_141053010_0
#define s_144f59490_32 s_1420ad210_0
#define s_144f5a7f0_0 s_1420ad210_0
#define s_144f59490_34 s_14029a420_1
#define s_144f59490_35 s_14029a420_1
#define s_144f59490_36 s_14029a420_1
#define s_144f5a0f0_2 s_140040ec0_56
#define s_144f5a290_33 s_1400c11a0_33
#define s_144f5a7f0_33 s_14029a420_1
#define s_144f5aa90_34 s_1400c11a0_33
#define s_144f5aa90_35 s_1400c11a0_33
#define s_144de9070_0 s_1420ad210_0

struct s_144f5a290_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5a290_32) == 48, "");
struct s_144f5aa90_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5aa90_32) == 48, "");
struct s_144f5aa90_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5aa90_33) == 48, "");
#define s_144f59490_33 class_146699e40
#define s_144f5a0c0_0 class_146699e40
#define s_144f5a7f0_32 class_146699e40

struct s_1420ad210_0;
struct s_140be15c0_0;
struct s_141053010_0;
#define s_144f5a0c0_0 class_146699e40
struct class_146699e40;
struct s_140040ec0_56;
struct s_1420ad210_0;

uint64_t sub_144f59490(struct s_144f59490_0 *a1, struct s_144f59490_1 *a2, uint64_t a3, uint8_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
uint64_t sub_144f5a0b0(struct s_144f5a0c0_0 *a1, int32_t a2);
uint64_t sub_144f5a0c0(struct s_144f5a0c0_0 *a1, uint64_t a2);
int32_t sub_144f5a0f0(void *a1, void *a2, struct s_144f5a0f0_2 *a3);
void sub_144f5a1a0(struct s_144de9070_0 *a1, int32_t a2, void *a3);
void sub_144f5a290(struct s_144f5a7f0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int32_t sub_144f5a7f0(struct s_144f5a7f0_0 *a1, void *a2, void *a3, void *a4);
void sub_144f5aa90(struct s_144f5a7f0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
