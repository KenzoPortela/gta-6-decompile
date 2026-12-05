#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141dd5580_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dd5580_32) == 16, "");

extern uint8_t g_14764b270;
extern uint64_t g_14764b278;
extern uint16_t g_14764b280;
extern uint16_t g_14764b288;
extern uint64_t g_14764b290;
extern uint16_t g_14764b298;
extern uint16_t g_14764b2a0;
extern uint64_t g_14764b2a8;
extern uint16_t g_14764b2b0;
extern uint16_t g_14764b2b8;
extern uint64_t g_14ab46988;

void sub_141dd52a0(int32_t a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5);
void sub_141dd53c0(int32_t a1, void *a2, int32_t a3, int32_t a4, uint64_t a5);
void sub_141dd5580(uint64_t a1);

#ifdef __cplusplus
}
#endif
