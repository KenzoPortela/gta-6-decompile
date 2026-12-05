#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142e66370_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e66370_0) == 28, "");

struct s_142e66370_0;

extern uint32_t g_14a4bc024;
extern uint8_t g_14a4bc030[];
extern uint8_t g_14a4bc034[];
extern uint8_t g_14a4bc03c[];
extern uint8_t g_14a4bc044[];
extern uint8_t g_14a4bc04c[];
extern uint8_t g_14a4bc06c[];
extern uint8_t g_14a4bc088[];
extern uint8_t g_14a4bc0a4[];
extern uint64_t g_14a4dc030;
extern uint8_t g_14a4dc038[];
extern uint16_t g_14a4dc03a;

uint64_t sub_142e66370(struct s_142e66370_0 *a1);
void sub_142e665b0(uint32_t a1);
void sub_142e66680(void);

#ifdef __cplusplus
}
#endif
