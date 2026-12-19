
void SentTakeAttachmentsFromMail(void)

{
  uint in_w8;
  __shared_weak_count *unaff_x19;
  
  if ((in_w8 & 1) == 0) {
    std::__ndk1::__shared_weak_count::~__shared_weak_count(unaff_x19);
    return;
  }
  operator_delete(*(void **)(unaff_x19 + 0x28));
  std::__ndk1::__shared_weak_count::~__shared_weak_count(unaff_x19);
  return;
}

