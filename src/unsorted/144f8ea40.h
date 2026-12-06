#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f8ea40_1 s_1400f7bd0_0
#define s_144f8eba0_0 s_1400f7bd0_0
#define s_144f8ed40_1 s_1400f7bd0_0
#define s_144f8eba0_32 s_1400065c0_32
#define s_144f8ec40_32 s_140001550_32
#define s_144f8ec40_33 s_140001550_33
#define s_14221bad0_0 s_142083f10_35

struct s_144f8ea40_0 {
    uint8_t _pad_0x0[48152];
    uint64_t f0xbc18_64;
    uint64_t f0xbc20_64;
    uint8_t f0xbc28_8;
    uint8_t f0xbc29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8ea40_0) == 48170, "");

struct s_142083f10_35;
struct s_144f8ea40_0;
struct s_1400f7bd0_0;
struct s_1400f7bd0_0;
struct s_1400f7bd0_0;

extern uint64_t g_1471bfab8;
extern uint64_t g_1471bfac0;
extern uint32_t g_1471bfad0;
extern uint8_t g_1471bfbc0[];
extern uint8_t g_149c3e0bd;

void sub_144f8ea40(struct s_144f8ea40_0 *a1, struct s_144f8ea40_1 *a2);
void sub_144f8eb60(uint64_t a1, uint64_t a2, uint8_t a3);
void sub_144f8eba0(struct s_144f8eba0_0 *a1);
uint64_t sub_144f8ec10(void *a1, void *a2, struct s_144f8ed40_1 *a3);
void sub_144f8ec40(void);
void *sub_144f8eca0(void);
uint64_t sub_144f8ed40(struct s_14221bad0_0 *a1, struct s_144f8ed40_1 *a2);
uint64_t sub_144f8ef40(uint32_t a1);
int8_t sub_144f8ef60(uint32_t a1);
void sub_144f8ef80(struct s_14221bad0_0 *a1, uint64_t a2, uint32_t a3);
uint64_t sub_144f8f040(uint32_t a1, uint8_t a2);
void sub_144f8f0a0(uint32_t a1, uint8_t a2);
int32_t sub_144f8f2a0(uint16_t a1);
void sub_144f8f330(uint64_t a1, uint64_t a2);
void sub_144f8f400(uint32_t a1);

#ifdef __cplusplus
}
#endif
