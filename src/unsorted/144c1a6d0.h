#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c1a6d0_35 s_1406b19e0_16
#define s_144c1acd0_33 s_1406b19e0_16
#define s_144c1a6d0_34 s_14323cf20_0
#define s_144c1acd0_1 s_14323cf20_0
#define s_144c1bf80_1 s_14323cf20_0
#define s_144c1a6d0_1 s_14007c4d0_32
#define s_144c1a6d0_32 s_1400682f0_33
#define s_144c1a6d0_33 s_140067d10_33
#define s_144c1aaf0_32 s_140067d10_33
#define s_144c1aaf0_33 s_140067d10_33
#define s_144c1acd0_32 s_140c272f0_34
#define s_144c1b170_32 s_140067d10_33
#define s_144c1b170_33 s_140067d10_33
#define s_144c1b400_32 s_140067d10_33
#define s_144c1b400_33 s_140067d10_33
#define s_144c1b400_34 s_140067d10_33
#define s_144c1b400_35 s_140067d10_33
#define s_144c1b5f0_32 s_140067d10_33
#define s_144c1b5f0_33 s_140067d10_33
#define s_144c1b6e0_32 s_140067d10_33
#define s_144c1b6e0_33 s_140067d10_33
#define s_144c1b7e0_32 s_140067d10_33
#define s_144c1b7e0_33 s_140067d10_33
#define s_144c1b7e0_34 s_140067d10_33
#define s_144c1b7e0_35 s_140067d10_33
#define s_144c1baf0_32 s_140067d10_33
#define s_144c1baf0_33 s_140067d10_33
#define s_144c1be50_32 s_140067d10_33

struct s_144c1bf00_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[72];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c1bf00_32) == 91, "");
struct s_144c1bf80_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint64_t f0x5c_64;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[20];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c1bf80_0) == 133, "");

struct s_14007c4d0_32;
struct s_14323cf20_0;
struct s_144c1bf80_0;
struct s_14323cf20_0;

void sub_144c1a6d0(uint32_t a1, struct s_144c1a6d0_1 *a2, void *a3);
void sub_144c1aaf0(void *a1, void *a2);
void sub_144c1acd0(void *a1, struct s_144c1acd0_1 *a2);
uint64_t sub_144c1b170(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5);
uint64_t sub_144c1b350(void *a1, void *a2, uint64_t a3, void *a4);
uint64_t sub_144c1b400(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
uint64_t sub_144c1b580(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
void *sub_144c1b5f0(void *a1, void *a2, void *a3, void *a4);
uint64_t sub_144c1b6e0(void *a1, void *a2, void *a3, void *a4);
uint64_t sub_144c1b7e0(void *a1, void *a2, uint64_t a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
uint64_t sub_144c1ba10(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11);
uint64_t sub_144c1baf0(void *a1, void *a2, int64_t a3);
void sub_144c1bd70(void *a1, void *a2, void *a3, int64_t a4);
uint64_t sub_144c1bde0(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5);
uint64_t sub_144c1be50(void *a1, void *a2, void *a3, void *a4);
int8_t sub_144c1bf00(uint32_t a1, int32_t a2, struct s_144c1bf80_0 *a3, uint32_t a4);
int32_t sub_144c1bf80(struct s_144c1bf80_0 *a1, struct s_144c1bf80_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
