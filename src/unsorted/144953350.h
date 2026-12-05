#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449534f0_0 s_140217e10_0
#define s_144953470_0 s_1404de1f0_0
#define s_1449536e0_0 s_14435cf70_1
#define s_1449534c0_0 s_144788ae0_35
#define s_144953530_0 s_1448b3640_33
#define s_1449534c0_33 s_140096f50_41
#define s_144953530_32 s_1408787c0_32
#define s_1449536a0_0 s_140057970_32
#define s_14435cf70_1 s_142cfbd10_32

struct s_1449533f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449533f0_32) == 24, "");
struct s_1449534c0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449534c0_32) == 64, "");
struct s_144953700_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144953700_0) == 16, "");
struct s_144953700_32 {
    uint8_t _pad_0x0[1776];
    uint64_t f0x6f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144953700_32) == 1784, "");

#define s_1404c2f90_0 class_146677670
struct class_146677670;
struct s_1404de1f0_0;
struct s_144788ae0_35;
struct s_140217e10_0;
struct s_1448b3640_33;
struct s_140057970_32;
struct s_142cfbd10_32;
struct s_144953700_0;

int32_t sub_144953350(void);
void sub_1449533a0(void);
void sub_1449533b0(void);
void sub_1449533c0(void);
void sub_1449533d0(void);
void sub_1449533e0(void);
uint64_t sub_1449533f0(void);
void sub_144953470(struct s_144953470_0 *a1, struct s_1404c2f90_0 *a2);
void sub_1449534c0(struct s_1449534c0_0 *a1);
void sub_1449534f0(struct s_1449534f0_0 *a1, uint64_t a2);
void sub_144953530(struct s_144953530_0 *a1, uint64_t a2, void *a3, uint64_t a4);
struct s_1449536a0_0 *sub_1449536a0(struct s_1449536a0_0 *a1, uint16_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
double sub_1449536e0(struct s_1449536e0_0 *a1);
void sub_144953700(struct s_144953700_0 *a1, uint64_t a2, uint32_t a3);
uint64_t sub_144953730(void *a1, uint16_t a2, uint32_t a3);
void sub_144953740(void);

#ifdef __cplusplus
}
#endif
