#include <wx/wx.h>
#include "SerenityEditor_SetMeshAnimationID_Dialog.h"

SerenityEditor_SetMeshAnimationID_Dialog::SerenityEditor_SetMeshAnimationID_Dialog( wxWindow* parent )
:
SetMeshAnimationID_Dialog( parent )
{
}

void SerenityEditor_SetMeshAnimationID_Dialog::SetCurrentID(wxString current_id)
{
    m_animationID_textCtrl->SetValue(current_id);
}

void SerenityEditor_SetMeshAnimationID_Dialog::OnCancelButtonClicked( wxCommandEvent& event )
{
// TODO: Implement OnCancelButtonClicked
    animation_id = _("");
    create_flag = false;
    Close();
}

void SerenityEditor_SetMeshAnimationID_Dialog::OnCreateButtonClicked( wxCommandEvent& event )
{
    animation_id = m_animationID_textCtrl->GetValue();
    create_flag = true;

    if(animation_id.Trim().compare(_(""))==0)
    {
        wxMessageBox(_("ANIMATION ID is empty"));
    }
    else
    {
        Close();
    }
}
