#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14487af00_0 {
    uint8_t _pad_0x0[1272];
    uint32_t f0x4f8_32;
    uint32_t f0x4fc_32;
    uint64_t f0x500_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487af00_0) == 1288, "");

struct s_14487af00_0;

int32_t sub_14487af00(struct s_14487af00_0 *a1);

#ifdef __cplusplus
}
#endif
