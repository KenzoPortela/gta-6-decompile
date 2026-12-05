#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b939b0_33 s_14003afa0_32
#define s_145b93a30_33 s_14003afa0_32
#define s_145b93ab0_0 s_140201750_32
#define s_145b93ab0_32 s_140001550_32
#define s_145b93ab0_33 s_140001550_33

struct s_145b93bc0_0 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint16_t f0x130_16;
    uint16_t f0x132_16;
    uint8_t _pad_0x134[4];
    uint64_t f0x138_64;
    uint16_t f0x140_16;
    uint16_t f0x142_16;
    uint8_t _pad_0x144[4];
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b93bc0_0) == 344, "");
#define s_145b939b0_32 class_146628a10
#define s_145b93a30_32 class_146628a10

struct s_140201750_32;
struct s_145b93bc0_0;

extern uint32_t g_1474559d0;

void sub_145b93960(uint32_t a1);
void sub_145b939b0(void);
void sub_145b93a30(void);
void sub_145b93ab0(struct s_145b93ab0_0 *a1);
void sub_145b93b70(void);
void sub_145b93b80(void);
void sub_145b93b90(uint16_t a1, uint64_t a2);
void sub_145b93bc0(struct s_145b93bc0_0 *a1);

#ifdef __cplusplus
}
#endif
