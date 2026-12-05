#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14180eec0_0 s_14006aff0_33
#define s_14180f070_0 s_1404fbb70_58
#define s_14180f070_32 s_140005030_32

struct s_14180ef40_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180ef40_1) == 20, "");

struct s_14006aff0_33;
struct s_14180ef40_1;
struct s_1404fbb70_58;

void sub_14180eec0(struct s_14180eec0_0 *a1, struct s_14180f070_0 *a2);
int32_t sub_14180ef40(uint32_t a1, struct s_14180ef40_1 *a2);
int32_t sub_14180ef70(int32_t a1);
int32_t sub_14180efb0(int32_t a1);
uint64_t sub_14180f000(int32_t a1, uint32_t a2);
void sub_14180f070(struct s_14180f070_0 *a1, int32_t a2, void *a3);
void sub_14180f100(void *a1, uint32_t a2);
int32_t sub_14180f1a0(void *a1, uint64_t a2);
uint64_t sub_14180f1f0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
